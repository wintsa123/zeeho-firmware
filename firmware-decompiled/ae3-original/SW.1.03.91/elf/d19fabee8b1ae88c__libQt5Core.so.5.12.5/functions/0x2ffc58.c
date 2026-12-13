// 功能：功能未能确认；可见对 QByteArray::QByteArray、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_002ffc58
// address: 0x2ffc58
// body: available
// range: 0x2ffc58-0x2ffe4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_002ffc58(QByteArray *param_1,ushort *param_2,int param_3,uint *param_4)

{
  ushort *puVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined1 *local_18;
  ushort *local_10;
  ushort *local_8;
  
  iVar8 = param_3 * 3;
  if (param_4 == (uint *)0x0) {
    uVar6 = 0xffffffff;
    uVar7 = 0x3f;
  }
  else {
    uVar7 = 0x3f;
    if ((int)*param_4 < 0) {
      uVar7 = 0;
    }
    if ((*param_4 & 1) == 0) {
      iVar8 = iVar8 + 3;
    }
    if (param_4[1] == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = param_4[3];
    }
  }
  QByteArray::QByteArray(param_1,iVar8,0);
  puVar1 = param_2 + param_3;
  lVar5 = *(long *)param_1;
  local_18 = (undefined1 *)(lVar5 + *(long *)(lVar5 + 0x10));
  if ((param_4 != (uint *)0x0) && ((*param_4 & 1) == 0)) {
    *(undefined1 *)(lVar5 + *(long *)(lVar5 + 0x10)) = 0xef;
    puVar2 = local_18 + 2;
    local_18[1] = 0xbb;
    local_18 = local_18 + 3;
    *puVar2 = 0xbf;
  }
  iVar8 = 0;
  local_10 = param_2;
  local_8 = param_2;
  while (local_10 != puVar1) {
    if (uVar6 == 0xffffffff) {
      if ((local_8 <= local_10) &&
         (cVar3 = FUN_002ff378(&local_18,&local_8,&local_10,puVar1), cVar3 != '\0')) break;
      uVar6 = (uint)*local_10;
      local_10 = local_10 + 1;
    }
    else {
      uVar6 = uVar6 & 0xffff;
    }
    iVar4 = FUN_00300768(uVar6,&local_18,&local_10,puVar1);
    if (iVar4 < 0) {
      if (iVar4 == -1) {
        iVar8 = iVar8 + 1;
        *local_18 = uVar7;
        local_18 = local_18 + 1;
      }
      else if (iVar4 == -2) break;
    }
    uVar6 = 0xffffffff;
  }
                    /* try { // try from 002ffde8 to 002ffdeb has its CatchHandler @ 002ffe50 */
  QByteArray::resize(param_1,(int)local_18 -
                             ((int)*(long *)param_1 + (int)*(undefined8 *)(*(long *)param_1 + 0x10))
                    );
  if (param_4 != (uint *)0x0) {
    param_4[2] = param_4[2] + iVar8;
    *param_4 = *param_4 | 1;
    if ((int)uVar6 < 0) {
      param_4[1] = 0;
    }
    else {
      param_4[1] = 1;
      param_4[3] = uVar6;
    }
  }
  return param_1;
}

