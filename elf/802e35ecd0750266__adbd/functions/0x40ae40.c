// 功能：功能未能确认；可见对 __errno_location、fwrite 的调用。
// rea decompile_all
// name: FUN_0040ae40
// address: 0x40ae40
// body: available
// range: 0x40ae40-0x40b1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040ae40(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ssize_t sVar5;
  int *piVar6;
  char *__ptr;
  size_t __n;
  FILE *pFVar7;
  char acStack_1000 [4096];
  
  if (DAT_0042a598 < 0) {
    uVar4 = (ulong)DAT_0042aab0;
    if ((DAT_0042aab0 >> 10 & 1) != 0) {
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb_auth_client.c"
              ,"adb_auth_confirm_key");
      pFVar7 = stderr;
      __ptr = "Client not connected\n";
      __n = 0x15;
      *piVar6 = iVar2;
LAB_0040af3c:
      fwrite(__ptr,1,__n,pFVar7);
      fflush(stderr);
      uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar6 = iVar2;
      return (ulong)uVar3;
    }
  }
  else if (*(char *)(param_1 + param_2 + -1) == '\0') {
    iVar2 = snprintf(acStack_1000,0x1000,"PK%s",param_1);
    if (iVar2 < 0x1000) {
      iVar1 = DAT_0042a598;
      if ((DAT_0042aab0 >> 10 & 1) != 0) {
        piVar6 = __errno_location();
        iVar1 = *piVar6;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb_auth_client.c"
                ,"adb_auth_confirm_key");
        pFVar7 = stderr;
        *piVar6 = iVar1;
        fprintf(pFVar7,"Sending \'%s\'\n",acStack_1000);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar6 = iVar1;
        iVar1 = DAT_0042a598;
      }
      do {
        sVar5 = write(iVar1,acStack_1000,(long)iVar2);
        if (sVar5 != -1) {
          if (-1 < (int)sVar5) {
            FUN_00405ac0(param_3 + 0x100,DAT_0042a598,&DAT_0040abe0,param_3);
            uVar4 = FUN_004060e0(param_3 + 0x100,1);
            return uVar4;
          }
          break;
        }
        piVar6 = __errno_location();
      } while (*piVar6 == 4);
      uVar4 = (ulong)DAT_0042aab0;
      if ((DAT_0042aab0 >> 10 & 1) != 0) {
        piVar6 = __errno_location();
        iVar2 = *piVar6;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb_auth_client.c"
                ,"adb_auth_confirm_key");
        pFVar7 = stderr;
        *piVar6 = iVar2;
        fprintf(pFVar7,"Failed to write PK, errno=%d\n",iVar2);
        fflush(stderr);
        uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        uVar4 = (ulong)uVar3;
        *piVar6 = iVar2;
      }
    }
    else {
      uVar4 = (ulong)DAT_0042aab0;
      if ((DAT_0042aab0 >> 10 & 1) != 0) {
        piVar6 = __errno_location();
        iVar1 = *piVar6;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb_auth_client.c"
                ,"adb_auth_confirm_key");
        pFVar7 = stderr;
        *piVar6 = iVar1;
        fprintf(pFVar7,"Key too long. ret=%d",iVar2);
        fflush(stderr);
        uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        uVar4 = (ulong)uVar3;
        *piVar6 = iVar1;
      }
    }
  }
  else {
    uVar4 = (ulong)DAT_0042aab0;
    if ((DAT_0042aab0 >> 10 & 1) != 0) {
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb_auth_client.c"
              ,"adb_auth_confirm_key");
      pFVar7 = stderr;
      __ptr = "Key must be a null-terminated string\n";
      __n = 0x25;
      *piVar6 = iVar2;
      goto LAB_0040af3c;
    }
  }
  return uVar4;
}

