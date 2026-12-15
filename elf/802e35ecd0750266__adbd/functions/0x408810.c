// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// rea decompile_all
// name: FUN_00408810
// address: 0x408810
// body: available
// range: 0x408810-0x408b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00408810(int param_1,void *param_2,size_t param_3)

{
  FILE *pFVar1;
  int iVar2;
  ssize_t sVar3;
  char *param4;
  int *piVar4;
  int iVar5;
  long lVar6;
  void *__buf;
  
  iVar5 = (int)param_3;
  if ((DAT_0042aab0 >> 4 & 1) == 0) {
    lVar6 = 0;
    if (param_3 != 0) {
LAB_0040884c:
      __buf = param_2;
LAB_00408884:
      do {
        sVar3 = read(param_1,__buf,param_3);
        if (sVar3 == -1) {
          piVar4 = __errno_location();
          iVar2 = *piVar4;
          if (iVar2 == 4) goto LAB_00408884;
        }
        else {
          iVar2 = (int)sVar3;
          if (0 < iVar2) {
            __buf = (void *)((long)__buf + (long)iVar2);
            param_3 = param_3 - (long)iVar2;
            if (param_3 == 0) goto LAB_004088b8;
            goto LAB_00408884;
          }
          if (iVar2 == 0) {
            if ((DAT_0042aab0 >> 4 & 1) == 0) {
              return 0xffffffff;
            }
            piVar4 = __errno_location();
            iVar5 = *piVar4;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
            fprintf(stderr,"%s::%s():",
                    "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                    ,"readx");
            pFVar1 = stderr;
            *piVar4 = iVar5;
            fprintf(pFVar1,"readx: fd=%d disconnected\n",param_1);
            fflush(stderr);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
            *piVar4 = iVar5;
            return 0xffffffff;
          }
          piVar4 = __errno_location();
          iVar2 = *piVar4;
        }
        if ((DAT_0042aab0 >> 4 & 1) != 0) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                  ,"readx");
          pFVar1 = stderr;
          *piVar4 = iVar2;
          param4 = strerror(iVar2);
          fprintf(pFVar1,"readx: fd=%d error %d: %s\n",param_1,iVar2,param4);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
          *piVar4 = iVar2;
        }
        if (iVar2 != 4) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  else {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
            ,"readx");
    pFVar1 = stderr;
    *piVar4 = iVar2;
    fprintf(pFVar1,"readx: fd=%d wanted=%d\n",param_1,iVar5);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar2;
    if (param_3 != 0) goto LAB_0040884c;
LAB_004088b8:
    lVar6 = (long)iVar5;
    if ((DAT_0042aab0 >> 4 & 1) != 0) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
              ,"readx");
      pFVar1 = stderr;
      *piVar4 = iVar2;
      fprintf(pFVar1,"readx: fd=%d wanted=%d got=%d\n",param_1,iVar5,iVar5);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar2;
    }
  }
  FUN_00406230(param_2,lVar6);
  return 0;
}

