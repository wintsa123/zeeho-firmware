// 功能：功能未能确认；可见将 0x46 写入 puVar4 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00121640
// address: 0x121640
// body: available
// range: 0x121640-0x1217c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00121640(long *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 auStack_10 [16];
  
  plVar6 = (long *)param_1[5];
  lVar7 = plVar6[1];
  if (lVar7 == 0) {
    iVar2 = (*(code *)plVar6[3])();
    if (iVar2 == 0) {
      return 0;
    }
    puVar3 = (undefined1 *)*plVar6;
    lVar7 = plVar6[1];
  }
  else {
    puVar3 = (undefined1 *)*plVar6;
  }
  uVar1 = *puVar3;
  lVar7 = lVar7 + -1;
  if (lVar7 == 0) {
    iVar2 = (*(code *)plVar6[3])(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    puVar3 = (undefined1 *)*plVar6;
    lVar7 = plVar6[1];
  }
  else {
    puVar3 = puVar3 + 1;
  }
  lVar7 = lVar7 + -1;
  puVar9 = puVar3 + 1;
  uVar5 = (ulong)CONCAT11(uVar1,*puVar3) - 2;
  if ((long)uVar5 < 0xe) {
    if ((long)uVar5 < 1) {
      uVar8 = 0;
      goto LAB_001216b8;
    }
    uVar8 = uVar5 & 0xffffffff;
  }
  else {
    uVar8 = 0xe;
  }
  for (lVar10 = 0; (uint)lVar10 < (uint)uVar8; lVar10 = lVar10 + 1) {
    if (lVar7 == 0) {
      iVar2 = (*(code *)plVar6[3])(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      puVar9 = (undefined1 *)*plVar6;
      lVar7 = plVar6[1];
    }
    lVar7 = lVar7 + -1;
    uVar1 = *puVar9;
    puVar9 = puVar9 + 1;
    auStack_10[lVar10] = uVar1;
  }
LAB_001216b8:
  iVar2 = *(int *)((long)param_1 + 0x234);
  lVar10 = uVar5 - uVar8;
  if (iVar2 == 0xe0) {
    FUN_001202a4(param_1,auStack_10,uVar8,lVar10);
  }
  else if (iVar2 == 0xee) {
    FUN_0012156c(param_1,auStack_10,uVar8,lVar10);
  }
  else {
    puVar4 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar4 + 5) = 0x46;
    *(int *)((long)puVar4 + 0x2c) = iVar2;
    (*(code *)*puVar4)(param_1);
  }
  *plVar6 = (long)puVar9;
  plVar6[1] = lVar7;
  if (0 < lVar10) {
    (**(code **)(param_1[5] + 0x20))(param_1,lVar10);
  }
  return 1;
}

