// 功能：功能未能确认；可见对 mpg123_init、mpg123_new 的调用。
// rea decompile_all
// name: FUN_004017d0
// address: 0x4017d0
// body: available
// range: 0x4017d0-0x401b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e8e43ce24d83301d2ac0bcf7302868e7a5b2d0332bae40aeb9fd3c80829a6a0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x401904 to 0x401c3c FUN_00401c3c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004017d0(int param_1,undefined8 *param_2)

{
  FILE *pFVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  FILE *__s;
  size_t sVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  char *param2;
  long lVar11;
  long local_10;
  long local_8;
  
  DAT_00414350 = *param_2;
  do {
    iVar3 = FUN_004026e0(param_1,param_2,&DAT_00414268);
    if (iVar3 == 0) {
      if (DAT_00414330 < param_1) {
        mpg123_init();
        uVar4 = mpg123_new(0,0);
        mpg123_param(0,uVar4,2,0x10000);
        lVar10 = (long)DAT_00414330;
        do {
          if (param_1 <= (int)lVar10) {
            mpg123_delete(uVar4);
            mpg123_exit();
            if (DAT_00414358 != 0) {
              fprintf(stderr,
                      "[src/mpg123-id3dump.c:%i] error: Encountered %i errors along the way.\n",
                      0x1a1,DAT_00414358);
            }
            return DAT_00414358 != 0;
          }
          iVar3 = mpg123_open_64(uVar4,param_2[lVar10]);
          pFVar1 = stderr;
          if (iVar3 == 0) {
            if (DAT_0041432c != 0) {
              mpg123_scan(uVar4);
            }
            mpg123_seek_64(uVar4,0,0);
            uVar6 = mpg123_meta_check(uVar4);
            if (((uVar6 & 3) == 0) || (iVar3 = mpg123_id3(uVar4,&local_10,&local_8), iVar3 != 0)) {
              printf("Nothing found for %s.\n",(char *)param_2[lVar10]);
            }
            else {
              printf("FILE: %s\n",(char *)param_2[lVar10]);
              puts("\n====      ID3v1       ====");
              if (local_10 != 0) {
                FUN_00401d70();
              }
              puts("\n====      ID3v2       ====");
              if (local_8 != 0) {
                FUN_00401ed0();
              }
              puts("\n==== ID3v2 Raw frames ====");
              if ((local_8 != 0) && (FUN_00401f3c(), lVar2 = local_8, DAT_00414328 != 0)) {
                uVar9 = param_2[lVar10];
                for (uVar6 = 0; uVar6 < *(ulong *)(lVar2 + 0x70); uVar6 = uVar6 + 1) {
                  lVar11 = *(long *)(lVar2 + 0x68) + uVar6 * 0x48;
                  iVar3 = FUN_00402188(uVar9,lVar11);
                  if (-1 < iVar3) {
                    __s = fdopen(iVar3,"w");
                    pFVar1 = stderr;
                    if (__s == (FILE *)0x0) {
                      piVar8 = __errno_location();
                      pcVar5 = strerror(*piVar8);
                      fprintf(pFVar1,
                              "[src/mpg123-id3dump.c:%i] error: Unable to fdopen output: %s)\n",
                              0x157,pcVar5);
                    }
                    else {
                      sVar7 = fwrite(*(void **)(lVar11 + 0x40),*(size_t *)(lVar11 + 0x38),1,__s);
                      if (sVar7 != 1) {
                        fprintf(stderr,"[src/mpg123-id3dump.c:%i] error: Failure to write data.\n",
                                0x14c);
                        DAT_00414358 = DAT_00414358 + 1;
                      }
                      iVar3 = fclose(__s);
                      if (iVar3 == 0) goto LAB_00401ae4;
                      fprintf(stderr,"[src/mpg123-id3dump.c:%i] error: Failure to close (flush?).\n"
                              ,0x151);
                    }
                    DAT_00414358 = DAT_00414358 + 1;
                  }
LAB_00401ae4:
                }
              }
            }
            mpg123_close(uVar4);
          }
          else {
            param2 = (char *)param_2[lVar10];
            pcVar5 = (char *)mpg123_strerror(uVar4);
            fprintf(pFVar1,"Cannot open %s: %s\n",param2,pcVar5);
          }
          lVar10 = lVar10 + 1;
        } while( true );
      }
      goto LAB_00401900;
    }
    if (iVar3 == -2) {
      pcVar5 = "%s: Missing argument for option \"%s\".\n";
      goto LAB_004018f4;
    }
    if (iVar3 == -1) {
      pcVar5 = "%s: Unknown option \"%s\".\n";
LAB_004018f4:
      fprintf(stderr,pcVar5,DAT_00414350,DAT_00414368);
LAB_00401900:
                    /* WARNING: Subroutine does not return */
      FUN_00401c3c(1);
    }
  } while( true );
}

