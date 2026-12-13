// 功能：功能未能确认；可见对 __errno_location、getpid 的调用。
// rea decompile_all
// name: FUN_00132b08
// address: 0x132b08
// body: available
// range: 0x132b08-0x132c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x132b3c to 0x10a9a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00132b08(int *param_1)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;
  char *pcVar2;
  int *piVar3;
  uint __line;
  
  if (param_1 == (int *)0x0) {
    pcVar2 = "pc";
    __line = 200;
  }
  else {
    if (*(long *)(param_1 + 2) != 0) {
      if (*param_1 < 0) {
        pcVar2 = (char *)FUN_00132438();
        param0 = _stderr;
        if (pcVar2 == (char *)0x0) {
          piVar3 = __errno_location();
          return -*piVar3;
        }
        if ((DAT_00150e8c >> 2 & 1) != 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
          FUN_001322d8(param_1,"opening dir: \'%s\'",pcVar2);
        }
        iVar1 = open64(pcVar2,0x80000);
        *param_1 = iVar1;
      }
      return *param_1;
    }
    pcVar2 = "pc->dir_path";
    __line = 0xc9;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar2,"lib/path.c",__line,"ul_path_get_dirfd");
}

