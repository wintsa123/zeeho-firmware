// 功能：功能未能确认；可见对 calloc、__errno_location 的调用。
// rea decompile_all
// name: FUN_00406df0
// address: 0x406df0
// body: available
// range: 0x406df0-0x407017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x406e64 to 0x4010b0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00406df0(void)

{
  FILE *param0;
  int iVar1;
  long *__ptr;
  int *piVar2;
  char *param5;
  long lVar3;
  
  __ptr = calloc(1,0x70);
  if (__ptr == (long *)0x0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(stderr,"%s: error!: out of memory\n","libmtd");
    param0 = stderr;
    param5 = strerror(iVar1);
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(byte *)(__ptr + 0xd) = *(byte *)(__ptr + 0xd) & 0xf9;
  lVar3 = FUN_00406cd0(&DAT_0040b5bf,"class/mtd");
  *__ptr = lVar3;
  if (lVar3 != 0) {
    lVar3 = FUN_00406cd0(lVar3,"mtd%d");
    __ptr[1] = lVar3;
    if (lVar3 != 0) {
      lVar3 = FUN_00406cd0(lVar3,&DAT_0040b69d);
      __ptr[3] = lVar3;
      if (lVar3 != 0) {
        iVar1 = FUN_00405f78(__ptr);
        if (iVar1 == 0) {
          free((void *)__ptr[1]);
          free((void *)*__ptr);
          free((void *)__ptr[3]);
          *__ptr = 0;
          __ptr[1] = 0;
          __ptr[3] = 0;
          iVar1 = FUN_00408a64();
          if (iVar1 == 0) {
            free(__ptr);
            return (long *)0x0;
          }
          return __ptr;
        }
        lVar3 = FUN_00406cd0(__ptr[1],&DAT_0040b5c4);
        __ptr[2] = lVar3;
        if (lVar3 != 0) {
          lVar3 = FUN_00406cd0(__ptr[1],&DAT_0040b65d);
          __ptr[4] = lVar3;
          if (lVar3 != 0) {
            lVar3 = FUN_00406cd0(__ptr[1],"erasesize");
            __ptr[5] = lVar3;
            if (lVar3 != 0) {
              lVar3 = FUN_00406cd0(__ptr[1],"size");
              __ptr[6] = lVar3;
              if (lVar3 != 0) {
                lVar3 = FUN_00406cd0(__ptr[1],"writesize");
                __ptr[7] = lVar3;
                if (lVar3 != 0) {
                  lVar3 = FUN_00406cd0(__ptr[1],"subpagesize");
                  __ptr[8] = lVar3;
                  if (lVar3 != 0) {
                    lVar3 = FUN_00406cd0(__ptr[1],"oobsize");
                    __ptr[9] = lVar3;
                    if (lVar3 != 0) {
                      lVar3 = FUN_00406cd0(__ptr[1],"oobavail");
                      __ptr[10] = lVar3;
                      if (lVar3 != 0) {
                        lVar3 = FUN_00406cd0(__ptr[1],"numeraseregions");
                        __ptr[0xb] = lVar3;
                        if (lVar3 != 0) {
                          lVar3 = FUN_00406cd0(__ptr[1],"flags");
                          __ptr[0xc] = lVar3;
                          if (lVar3 != 0) {
                            *(byte *)(__ptr + 0xd) = *(byte *)(__ptr + 0xd) | 1;
                            return __ptr;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00406d68(__ptr);
  return (long *)0x0;
}

