// 功能：功能未能确认；可见对 QString::startsWith、QString::lastIndexOf 的调用。
// rea decompile_all
// name: FUN_00272a64
// address: 0x272a64
// body: available
// range: 0x272a64-0x272caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00272a64(undefined8 *param_1,QString *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *local_8;
  
  cVar2 = QString::startsWith(param_2,4,&DAT_0041ed64,1);
  if (cVar2 == '\0') {
    *param_1 = *(undefined8 *)param_2;
    FUN_001945ac();
  }
  else {
    iVar3 = QString::lastIndexOf(param_2,0x2d,0xffffffff,1);
    if (iVar3 < 4) {
      local_8 = &QArrayData::shared_null;
    }
    else {
      QString::mid((int)param_2,4);
    }
    uVar10 = iVar3 + 1;
    uVar5 = 0x48;
    uVar11 = 0;
    iVar3 = 0x80;
    while (uVar10 < *(uint *)(*(long *)param_2 + 4)) {
      uVar12 = 0x24;
      uVar9 = 1;
      uVar4 = uVar10;
      uVar8 = uVar11;
      while (uVar10 = uVar4, uVar4 < *(uint *)(*(long *)param_2 + 4)) {
        uVar10 = uVar4 + 1;
        uVar4 = FUN_001d9994(param_2,uVar4);
        uVar4 = uVar4 & 0xffff;
        if (9 < uVar4 - 0x30) {
          uVar7 = uVar4 - 0x41;
          if ((uVar7 < 0x1a) || (uVar7 = uVar4 - 0x61, uVar7 < 0x1a)) goto LAB_00272b9c;
LAB_00272bf8:
          *param_1 = &DAT_0041ae30;
          goto LAB_00272c04;
        }
        uVar7 = uVar4 - 0x16;
LAB_00272b9c:
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = (0x7fffffff - uVar8) / uVar9;
        }
        if (uVar4 < uVar7) goto LAB_00272bf8;
        uVar8 = uVar8 + uVar9 * uVar7;
        if (uVar5 < uVar12) {
          uVar4 = uVar12 - uVar5;
          if (uVar5 + 0x1a <= uVar12) {
            uVar4 = 0x1a;
          }
        }
        else {
          uVar4 = 1;
        }
        if (uVar7 < uVar4) break;
        uVar12 = uVar12 + 0x24;
        uVar9 = uVar9 * (0x24 - uVar4);
        uVar4 = uVar10;
      }
      uVar5 = 700;
      if (uVar11 != 0) {
        uVar5 = 2;
      }
      uVar12 = 0;
      if (uVar5 != 0) {
        uVar12 = (uVar8 - uVar11) / uVar5;
      }
      uVar11 = local_8[1] + 1;
      uVar5 = 0;
      if (uVar11 != 0) {
        uVar5 = uVar12 / uVar11;
      }
      iVar6 = 0;
      for (uVar12 = uVar12 + uVar5; 0x1c7 < uVar12; uVar12 = uVar12 / 0x23) {
        iVar6 = iVar6 + 0x24;
      }
      uVar9 = 0;
      if (uVar11 != 0) {
        uVar9 = uVar8 / uVar11;
      }
      uVar5 = 0;
      if (uVar12 + 0x26 != 0) {
        uVar5 = (uVar12 * 0x24) / (uVar12 + 0x26);
      }
      iVar3 = iVar3 + uVar9;
      iVar1 = uVar8 - uVar9 * uVar11;
      uVar5 = uVar5 + iVar6;
                    /* try { // try from 00272c8c to 00272c8f has its CatchHandler @ 00272cb0 */
      QString::insert((QString *)&local_8,iVar1,iVar3);
      uVar11 = iVar1 + 1;
    }
    *param_1 = local_8;
    local_8 = &QArrayData::shared_null;
LAB_00272c04:
    FUN_00198570(&local_8);
  }
  return param_1;
}

