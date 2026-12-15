// 功能：功能未能确认；函数体调用了 FUN_004b05fc、FUN_004ab18c。
// rea decompile_all
// name: FUN_004b2674
// address: 0x4b2674
// body: available
// range: 0x4b2674-0x4b2773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b2674(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  
  lVar4 = DAT_00529378;
  lVar3 = DAT_00529370;
  iVar2 = DAT_005292f8;
  iVar1 = *param_1;
  iVar5 = param_1[1];
  *(int *)(DAT_00529378 + 0x2c0) = iVar5;
  *(int *)(lVar3 + 0x10) = iVar5;
  if (iVar2 != 0) {
    *(int *)(lVar4 + 0x2c0) = iVar5 - (iVar2 + -1);
  }
  FUN_004b05fc(*(undefined8 *)(param_1 + 4));
  if (((iVar1 == 3) || ((param_2 & 1) == 0)) || (*(char *)(lVar3 + 0xe4) != '\0')) {
    *(int *)(lVar3 + 0x40) = *(int *)(lVar3 + 0x40) + 1;
    uVar7 = FUN_004ab18c(1);
    iVar5 = FUN_004aced4(uVar7,param_1,iVar1 == 3);
    if (iVar5 != 0) goto LAB_004b2744;
    FUN_004a8358();
    uVar7 = (ulong)(param_2 | 1);
    if (iVar1 == 3) {
      uVar7 = (ulong)(param_2 & 0xfffffffd | 1);
    }
  }
  else {
    uVar7 = (ulong)param_2;
  }
  FUN_004b0034(*(undefined8 *)(param_1 + 4),0);
  FUN_004aea68(*(undefined8 *)(param_1 + 2),uVar7);
LAB_004b2744:
  uVar6 = 0;
  if (iVar1 != 3) {
    uVar6 = FUN_004aaa70(uVar7);
  }
  FUN_004a8358();
  return uVar6;
}

