// 功能：功能未能确认；可见对 sigemptyset、sigaction 的调用。
// rea decompile_all
// name: FUN_0011fb44
// address: 0x11fb44
// body: available
// range: 0x11fb44-0x11fc0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11fbd0 to 0x112be0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011fb44(int param_1)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  _union_1457 local_98;
  sigset_t sStack_90;
  undefined4 local_10;
  
  lVar2 = SP;
  iVar3 = _DAT_0014b1b8 + 1;
  bVar1 = _DAT_0014b1b8 == 0;
  _DAT_0014b1b8 = iVar3;
  if ((bVar1) && (param_1 == 2 || param_1 == 0xf)) {
    sigemptyset(&sStack_90);
    local_98.sa_handler = (__sighandler_t)0x1;
    local_10 = 0;
    iVar3 = sigaction(param_1,(sigaction *)&local_98,(sigaction *)0x0);
    if (iVar3 == 0) {
      for (lVar4 = _nc_screen_chain; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x538)) {
        if (*(FILE **)(lVar4 + 8) != (FILE *)0x0) {
          iVar3 = fileno(*(FILE **)(lVar4 + 8));
          iVar3 = isatty(iVar3);
          if (iVar3 != 0) {
            *(code **)(lVar4 + 0x570) = _nc_outch_sp;
          }
        }
        set_term(lVar4);
        endwin_sp(lVar2);
        if (lVar2 != 0) {
          *(undefined4 *)(lVar2 + 0x2d8) = 0;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  _exit(1);
}

