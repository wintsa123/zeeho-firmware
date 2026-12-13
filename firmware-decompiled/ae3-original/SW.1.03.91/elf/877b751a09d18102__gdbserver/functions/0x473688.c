// 功能：功能未能确认；可见对 waitpid、__errno_location 的调用。
// rea decompile_all
// name: FUN_00473688
// address: 0x473688
// body: available
// range: 0x473688-0x473853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4736d0 to 0x404f40 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00473688(void)

{
  __pid_t _Var1;
  int *piVar2;
  uint local_10;
  __pid_t local_c;
  int *local_8;
  
  if (DAT_004d33f0 == 0) {
    local_8 = (int *)FUN_004734ec();
    if ((-1 < *local_8) && (local_c = waitpid(*local_8,(int *)&local_10,1), local_c != 0)) {
      if (local_c == -1) {
        piVar2 = __errno_location();
        if (*piVar2 == 10) {
          FUN_0040d450("mount namespace helper vanished?");
        }
        else {
          piVar2 = __errno_location();
          FUN_0040d62c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/linux-namespaces.c"
                       ,0x2e5,"unhandled error %d",*piVar2);
        }
      }
      else if (local_c == *local_8) {
        if ((local_10 & 0x7f) == 0) {
          FUN_0040d450("mount namespace helper exited with status %d",(int)local_10 >> 8 & 0xff);
        }
        else if ((char)(((byte)local_10 & 0x7f) + 1) >> 1 < '\x01') {
          FUN_0040d62c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/linux-namespaces.c"
                       ,0x2f1,"unhandled status %d",local_10);
        }
        else {
          FUN_0040d450("mount namespace helper killed by signal %d",local_10 & 0x7f);
        }
      }
      else {
        FUN_0040d62c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/linux-namespaces.c"
                     ,0x2f5,"unknown pid %d",local_c);
      }
      *local_8 = -1;
    }
  }
  else {
    _Var1 = getppid();
    if (_Var1 != DAT_004d33f0) {
                    /* WARNING: Subroutine does not return */
      _exit(0);
    }
  }
  return;
}

