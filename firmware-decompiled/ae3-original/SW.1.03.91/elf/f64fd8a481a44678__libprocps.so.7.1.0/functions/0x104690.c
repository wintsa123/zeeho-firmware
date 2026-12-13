// 功能：功能未能确认；可见对 fopen64、getpagesize 的调用。
// rea decompile_all
// name: entry
// address: 0x104690
// body: available
// range: 0x104690-0x1047c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1047b0 to 0x104120 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long entry(long param_1)

{
  int iVar1;
  FILE *__stream;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long local_10;
  long lStack_8;
  
  plVar3 = _environ;
  if (DAT_0011eed0 == (long *)0x0) {
    __stream = fopen64("/proc/self/auxv","rb");
    if (__stream == (FILE *)0x0) {
      do {
        plVar4 = plVar3 + 1;
        lVar2 = *plVar3;
        plVar3 = plVar4;
      } while (lVar2 != 0);
      while( true ) {
        if (*plVar4 == 0) {
          return 0x2a;
        }
        if (*plVar4 == param_1) break;
        plVar4 = plVar4 + 2;
      }
      return plVar4[1];
    }
    iVar1 = getpagesize();
    DAT_0011eed0 = malloc((long)iVar1);
    lVar2 = 0;
    if (DAT_0011eed0 == (long *)0x0) {
      perror("malloc");
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    do {
      fread(&local_10,0x10,1,__stream);
      plVar3 = (long *)((long)DAT_0011eed0 + lVar2);
      lVar2 = lVar2 + 0x10;
      *plVar3 = local_10;
      plVar3[1] = lStack_8;
    } while (local_10 != 0);
    fclose(__stream);
  }
  plVar3 = DAT_0011eed0;
  do {
    if (*plVar3 == param_1) {
      lVar2 = plVar3[1];
      goto LAB_00104790;
    }
    plVar3 = plVar3 + 2;
  } while (*plVar3 != 0);
  lVar2 = 0x2a;
LAB_00104790:
  if (DAT_0011eed0 != (long *)0x0) {
    free(DAT_0011eed0);
    DAT_0011eed0 = (long *)0x0;
  }
  return lVar2;
}

