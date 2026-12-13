// 功能：功能未能确认；可见将 0x45 写入 puVar3 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00107df0
// address: 0x107df0
// body: available
// range: 0x107df0-0x107f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107e88 to 0x11624c FUN_0011624c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107df0(long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  uint uVar5;
  
  iVar2 = *(int *)((long)param_1 + 0x24);
  if (iVar2 - 0x65U < 2) {
    if (*(uint *)((long)param_1 + 0x154) < *(uint *)((long)param_1 + 0x34)) {
      puVar3 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar3 + 5) = 0x45;
      (*(code *)*puVar3)();
    }
    pcVar4 = *(code **)(param_1[0x3e] + 0x10);
  }
  else {
    if (iVar2 == 0x67) goto LAB_00107e4c;
    puVar3 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar3 + 5) = 0x15;
    *(int *)((long)puVar3 + 0x2c) = iVar2;
    pcVar4 = (code *)*puVar3;
  }
  (*pcVar4)(param_1);
LAB_00107e4c:
  while (*(int *)(param_1[0x3e] + 0x1c) == 0) {
    (**(code **)param_1[0x3e])(param_1);
    for (uVar5 = 0; uVar1 = *(uint *)((long)param_1 + 0x16c), uVar5 < uVar1; uVar5 = uVar5 + 1) {
      puVar3 = (undefined8 *)param_1[2];
      if (puVar3 != (undefined8 *)0x0) {
        puVar3[1] = (ulong)uVar5;
        puVar3[2] = (ulong)uVar1;
        (*(code *)*puVar3)(param_1);
      }
      iVar2 = (**(code **)(param_1[0x41] + 8))(param_1,0);
      if (iVar2 == 0) {
        puVar3 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar3 + 5) = 0x19;
        (*(code *)*puVar3)(param_1);
      }
    }
    (**(code **)(param_1[0x3e] + 0x10))(param_1);
  }
  (**(code **)(param_1[0x42] + 0x18))(param_1);
  (**(code **)(param_1[5] + 0x20))(param_1);
  FUN_0011624c(param_1);
  return;
}

