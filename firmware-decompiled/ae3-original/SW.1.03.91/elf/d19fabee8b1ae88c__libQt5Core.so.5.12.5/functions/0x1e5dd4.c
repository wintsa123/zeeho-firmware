// 功能：功能未能确认；可见对 toString、LZCOUNT 的调用。
// rea decompile_all
// name: QLocale::formattedDataSize
// address: 0x1e5dd4
// body: available
// range: 0x1e5dd4-0x1e5fcb inclusive
// range: 0x1e5fe8-0x1e6017 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::formattedDataSize(long long, int, QFlags<QLocale::DataSizeFormat>) */

undefined8
QLocale::formattedDataSize
          (undefined8 param_1_00,QLocale *param_1,long param_3,int param_4,uint param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined8 ***pppuVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  uint uVar6;
  ushort uVar7;
  double dVar8;
  undefined1 local_38 [8];
  undefined8 **ppuStack_30;
  undefined8 ***local_28;
  undefined8 ***local_20;
  undefined1 *puStack_18;
  undefined8 ****local_10;
  undefined8 ***pppuStack_8;
  
  if (param_3 == 0) {
LAB_001e5eb8:
    toString((longlong)param_1);
  }
  else {
    lVar1 = -param_3;
    if (-1 < param_3) {
      lVar1 = param_3;
    }
    if ((param_5 & 1) == 0) {
      uVar6 = (0x3fU - (int)LZCOUNT(lVar1)) / 10;
      iVar4 = 0x400;
    }
    else {
      dVar8 = log10((double)lVar1);
      iVar4 = 1000;
      uVar6 = (uint)(dVar8 / 3.0);
    }
    if (uVar6 == 0) goto LAB_001e5eb8;
    dVar8 = pow((double)iVar4,(double)(int)uVar6);
    iVar4 = uVar6 * 3;
    if (param_4 < (int)(uVar6 * 3)) {
      iVar4 = param_4;
    }
    toString(param_1,(double)param_3 / dVar8,'f',iVar4);
    local_28 = (undefined8 ***)&QArrayData::shared_null;
    if (0 < (int)uVar6) {
      if ((param_5 >> 1 & 1) == 0) {
        FUN_001e8d38(param_1);
        uVar7 = *(ushort *)(**(long **)param_1 + 0x7e);
        FUN_001e8d38(param_1);
        uVar2 = *(undefined2 *)(**(long **)param_1 + 0x80);
      }
      else {
                    /* try { // try from 001e5ed8 to 001e5fb3 has its CatchHandler @ 001e5fcc */
        FUN_001e8d38(param_1);
        uVar7 = *(ushort *)(**(long **)param_1 + 0x7a);
        FUN_001e8d38(param_1);
        uVar2 = *(undefined2 *)(**(long **)param_1 + 0x7c);
      }
      FUN_001dfb6c(&local_20,&UNK_003673b0 + (ulong)uVar7 * 2,uVar2,uVar6 - 1);
      pppuVar3 = local_28;
      local_28 = local_20;
      local_20 = pppuVar3;
      ppppuVar5 = &local_20;
      goto LAB_001e5f50;
    }
  }
  local_28 = (undefined8 ***)&QArrayData::shared_null;
                    /* try { // try from 001e5e94 to 001e5e97 has its CatchHandler @ 001e5fcc */
  FUN_001e8d38(param_1);
  uVar7 = *(ushort *)(**(long **)param_1 + 0x76);
  FUN_001e8d38(param_1);
  FUN_001dfb30(&local_10,&UNK_003673b0 + (ulong)uVar7 * 2,*(undefined2 *)(**(long **)param_1 + 0x78)
              );
  pppuVar3 = local_28;
  local_28 = local_10;
  local_10 = (undefined8 ****)pppuVar3;
  ppppuVar5 = &local_10;
LAB_001e5f50:
  FUN_00198570(ppppuVar5);
  local_38[0] = 0x20;
  puStack_18 = local_38;
  local_20 = &ppuStack_30;
  local_10 = &local_20;
  pppuStack_8 = &local_28;
  FUN_001e8ee8(param_1_00,&local_10);
  FUN_00198570(&local_28);
  FUN_00198570(&ppuStack_30);
  return param_1_00;
}

