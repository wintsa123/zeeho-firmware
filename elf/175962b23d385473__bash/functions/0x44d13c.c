// 功能：功能未能确认；可见对 termsig_handler、throw_to_top_level 的调用。
// rea decompile_all
// name: getc_with_restart
// address: 0x44d13c
// body: available
// range: 0x44d13c-0x44d27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong getc_with_restart(FILE *param_1)

{
  int iVar1;
  ssize_t sVar2;
  ulong uVar3;
  int *piVar4;
  
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if ((DAT_004b22f0 == DAT_004b22ec) || (DAT_004b22ec == 0)) {
    do {
      while( true ) {
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        run_pending_traps();
        iVar1 = fileno(param_1);
        sVar2 = read(iVar1,&DAT_004b22f4,0x80);
        DAT_004b22ec = (int)sVar2;
        if (0 < DAT_004b22ec) {
          DAT_004b22f0 = 0;
          goto LAB_0044d264;
        }
        if (DAT_004b22ec == 0) goto LAB_0044d1e0;
        piVar4 = __errno_location();
        if (*piVar4 == 0xb) break;
        if (*piVar4 != 4) goto LAB_0044d238;
        if ((interrupt_state != 0) || (terminating_signal != 0)) {
          DAT_004b22ec = 0;
          DAT_004b22f0 = 0;
        }
      }
      iVar1 = fileno(param_1);
      iVar1 = sh_unset_nodelay_mode(iVar1);
    } while (-1 < iVar1);
    iVar1 = fileno(param_1);
    sys_error("cannot reset nodelay mode for fd %d",iVar1);
LAB_0044d238:
    DAT_004b22ec = 0;
LAB_0044d1e0:
    uVar3 = 0xffffffff;
    DAT_004b22f0 = 0;
  }
  else {
LAB_0044d264:
    uVar3 = (ulong)(byte)(&DAT_004b22f4)[DAT_004b22f0];
    DAT_004b22f0 = DAT_004b22f0 + 1;
  }
  return uVar3;
}

