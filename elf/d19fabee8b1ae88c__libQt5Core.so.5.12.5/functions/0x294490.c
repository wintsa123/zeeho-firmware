// 功能：功能未能确认；可见对 getcwd、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_00294490
// address: 0x294490
// body: available
// range: 0x294490-0x294553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00294490(undefined8 *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  QByteArray aQStack_1028 [8];
  undefined8 local_1020;
  undefined8 local_1018;
  undefined2 local_1010;
  undefined2 local_100e;
  undefined2 local_100c;
  char acStack_1008 [4104];
  
  FUN_00277df4(param_1);
  pcVar1 = getcwd(acStack_1008,0x1000);
  if (pcVar1 != (char *)0x0) {
                    /* try { // try from 002944d8 to 002944db has its CatchHandler @ 00294570 */
    QByteArray::QByteArray(aQStack_1028,acStack_1008,-1);
                    /* try { // try from 002944ec to 002944ef has its CatchHandler @ 00294554 */
    FUN_00277e90(&local_1020,aQStack_1028,0);
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = local_1020;
    *(undefined2 *)(param_1 + 2) = local_1010;
    *(undefined2 *)((long)param_1 + 0x12) = local_100e;
    param_1[1] = local_1018;
    *(undefined2 *)((long)param_1 + 0x14) = local_100c;
    local_1020 = uVar2;
    local_1018 = uVar3;
    FUN_00254adc(&local_1020);
    FUN_00198484(aQStack_1028);
  }
  return param_1;
}

