// 功能：功能未能确认；可见对 QAbstractAnimationJob::stop、QAbstractAnimationJob::start 的调用。
// rea decompile_all
// name: FUN_0023c30c
// address: 0x23c30c
// body: available
// range: 0x23c30c-0x23c3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23c380 to 0x3bab40 FUN_003bab40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23c3bc to 0x20f250 <EXTERNAL>::QAbstractAnimationJob::start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023c30c(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x88);
  if (*(int *)(lVar2 + 0x28) == -1) {
    *(int *)(lVar2 + 0x28) = param_2;
  }
  param_2 = param_2 - *(int *)(lVar2 + 0x28);
  iVar1 = *(int *)(lVar2 + 0x1c);
  *(int *)(lVar2 + 0x1c) = param_2;
  FUN_0023be68(lVar2,param_2 - iVar1);
  FUN_003bab2c(param_1);
  if (*(int *)(*(long *)(*(long *)(param_1 + 0x88) + 8) + 0x14) == 0) {
    QAbstractAnimationJob::stop();
    lVar2 = *(long *)(param_1 + 0x88);
    *(undefined1 *)(lVar2 + 0x18) = 0;
    *(undefined4 *)(lVar2 + 0x1c) = 0;
    FUN_003bab40(param_1);
    return;
  }
  if (*(int *)(param_1 + 0x34) == 2) {
    return;
  }
  QAbstractAnimationJob::stop();
  lVar2 = *(long *)(param_1 + 0x88);
  *(undefined1 *)(lVar2 + 0x18) = 1;
  *(undefined4 *)(lVar2 + 0x1c) = 0;
  *(undefined4 *)(lVar2 + 0x28) = 0;
  QAbstractAnimationJob::start();
  return;
}

