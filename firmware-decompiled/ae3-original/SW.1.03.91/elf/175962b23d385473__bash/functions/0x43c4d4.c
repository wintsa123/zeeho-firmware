// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// rea decompile_all
// name: wait_for_background_pids
// address: 0x43c4d4
// body: available
// range: 0x43c4d4-0x43c617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void wait_for_background_pids(void)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  do {
    sigemptyset(&sStack_100);
    sigaddset(&sStack_100,0x11);
    sigemptyset(&sStack_80);
    sigprocmask(0,&sStack_100,&sStack_80);
    uVar5 = 0;
    while( true ) {
      if (DAT_004a7f8c <= (int)uVar5) break;
      lVar3 = *(long *)(jobs + uVar5 * 8);
      if (((lVar3 != 0) && (*(int *)(lVar3 + 0x14) == 1)) && ((*(uint *)(lVar3 + 0x18) & 1) == 0))
      goto LAB_0043c5a0;
      uVar5 = uVar5 + 1;
    }
    if (DAT_004a7f8c == (int)uVar5) {
      sigprocmask(2,&sStack_80,(sigset_t *)0x0);
      FUN_00439c58(1);
      FUN_0043b4c8();
      FUN_004389b4();
      return;
    }
LAB_0043c5a0:
    lVar3 = FUN_00439624(uVar5 & 0xffffffff);
    uVar1 = *(undefined4 *)(lVar3 + 8);
    sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
    piVar4 = __errno_location();
    *piVar4 = 0;
    iVar2 = wait_for_single_pid(uVar1,1);
    if (((iVar2 == -1) && (*piVar4 == 10)) && (DAT_004a7f8c != 0)) {
      FUN_00438fc8();
    }
  } while( true );
}

