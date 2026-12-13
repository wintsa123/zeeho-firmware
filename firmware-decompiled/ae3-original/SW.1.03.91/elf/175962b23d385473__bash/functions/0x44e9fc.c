// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: FUN_0044e9fc
// address: 0x44e9fc
// body: available
// range: 0x44e9fc-0x44eb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044e9fc(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  _union_1457 local_130;
  sigset_t sStack_128;
  undefined4 local_a8;
  _union_1457 local_98;
  sigset_t sStack_90;
  int local_10;
  
  local_130.sa_handler = termsig_sighandler;
  local_a8 = 0;
  sigemptyset(&sStack_128);
  piVar4 = &DAT_004a8018;
  sigemptyset(&sStack_90);
  lVar5 = 0;
  do {
    lVar1 = lVar5 + 1;
    sigaddset(&sStack_128,(&DAT_004a8018)[lVar5 * 6]);
    lVar5 = lVar1;
  } while (lVar1 != 0x11);
  for (; piVar4 != &shell_compatibility_level; piVar4 = piVar4 + 6) {
    iVar3 = signal_is_trapped(*piVar4);
    if (iVar3 == 0) {
      iVar3 = *piVar4;
      sigaction(iVar3,(sigaction *)&local_130,(sigaction *)&local_98);
      piVar4[4] = local_10;
      iVar2 = interactive_shell;
      *(__sighandler_t *)(piVar4 + 2) = local_98.sa_handler;
      if ((iVar2 == 0) && (local_98.sa_handler == (__sighandler_t)0x1)) {
        sigaction(iVar3,(sigaction *)&local_98,(sigaction *)&local_130);
        set_signal_hard_ignored(iVar3);
      }
      if (((*piVar4 == 0x1b) && (*(long *)(piVar4 + 2) != 0)) && (*(long *)(piVar4 + 2) != 1)) {
        sigaction(0x1b,(sigaction *)&local_98,(sigaction *)0x0);
      }
    }
  }
  DAT_004b23a0 = 1;
  return;
}

