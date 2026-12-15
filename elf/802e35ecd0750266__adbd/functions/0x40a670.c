// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// rea decompile_all
// name: FUN_0040a670
// address: 0x40a670
// body: available
// range: 0x40a670-0x40a993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040a670(char *param_1)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  uint uVar4;
  FILE *pFVar5;
  char *pcVar6;
  void *__ptr;
  int *piVar7;
  char acStack_1000 [4096];
  
  pFVar5 = fopen64(param_1,"r");
  if (pFVar5 == (FILE *)0x0) {
    uVar4 = DAT_0042aab0;
    if ((DAT_0042aab0 >> 10 & 1) != 0) {
      piVar7 = __errno_location();
      iVar3 = *piVar7;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb_auth_client.c"
              ,"read_keys");
      pFVar5 = stderr;
      *piVar7 = iVar3;
      fprintf(pFVar5,"Can\'t open \'%s\'\n",param_1);
      fflush(stderr);
      uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar7 = iVar3;
    }
    return uVar4;
  }
LAB_0040a6c0:
  pcVar6 = fgets(acStack_1000,0x1000,pFVar5);
  do {
    if (pcVar6 == (char *)0x0) {
LAB_0040a740:
      uVar4 = fclose(pFVar5);
      return uVar4;
    }
    __ptr = calloc(1,0x224);
    if (__ptr == (void *)0x0) {
      if ((DAT_0042aab0 >> 10 & 1) != 0) {
        piVar7 = __errno_location();
        iVar3 = *piVar7;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb_auth_client.c"
                ,"read_keys");
        pFVar2 = stderr;
        *piVar7 = iVar3;
        fwrite("Can\'t malloc key\n",1,0x11,pFVar2);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar7 = iVar3;
      }
      goto LAB_0040a740;
    }
    pcVar6 = strpbrk(acStack_1000," \t");
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
    }
    iVar3 = FUN_00413a80(acStack_1000,(long)__ptr + 0x10,0x210);
    if (iVar3 == 0x20c) {
      if (*(int *)((long)__ptr + 0x10) == 0x40) break;
      if ((DAT_0042aab0 >> 10 & 1) != 0) {
        piVar7 = __errno_location();
        iVar3 = *piVar7;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb_auth_client.c"
                ,"read_keys");
        pFVar2 = stderr;
        iVar1 = *(int *)((long)__ptr + 0x10);
        *piVar7 = iVar3;
        fprintf(pFVar2,"%s: Invalid key len %d\n",param_1,iVar1);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar7 = iVar3;
      }
    }
    else if ((DAT_0042aab0 >> 10 & 1) != 0) {
      piVar7 = __errno_location();
      iVar1 = *piVar7;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb_auth_client.c"
              ,"read_keys");
      pFVar2 = stderr;
      *piVar7 = iVar1;
      fprintf(pFVar2,"%s: Invalid base64 data ret=%d\n",param_1,iVar3);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar7 = iVar1;
    }
    free(__ptr);
    pcVar6 = fgets(acStack_1000,0x1000,pFVar5);
  } while( true );
  FUN_00414990(&DAT_0042a940,__ptr);
  goto LAB_0040a6c0;
}

