// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_0040de60
// address: 0x40de60
// body: available
// range: 0x40de60-0x40e243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040de60(int param_1,int param_2)

{
  int param5;
  __pid_t _Var1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  FILE *pFVar5;
  char *__format;
  ulong uVar6;
  int local_14 [4];
  undefined4 local_4;
  
  local_14[0] = param_1;
  if ((DAT_0042aab0 >> 9 & 1) != 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/services.c"
            ,"subproc_waiter_service");
    pFVar5 = stderr;
    *piVar4 = iVar2;
    fprintf(pFVar5,"entered. fd=%d of pid=%d\n",local_14[0],param_2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar2;
  }
  do {
    _Var1 = waitpid(param_2,&local_4,0);
  } while (param_2 != _Var1);
  if ((DAT_0042aab0 >> 9 & 1) != 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/services.c"
            ,"subproc_waiter_service");
    pFVar5 = stderr;
    *piVar4 = iVar2;
    fprintf(pFVar5,"fd=%d, post waitpid(pid=%d) status=%04x\n",local_14[0],param_2,local_4);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar2;
    if ((int)((long)((ulong)((local_4 & 0x7f) + 1) << 0x38) >> 0x39) < 1) {
      if ((local_4 & 0x7f) == 0) {
        if ((DAT_0042aab0 & 0x200) == 0) goto LAB_0040deb0;
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/services.c"
                ,"subproc_waiter_service");
        pFVar5 = stderr;
        __format = "*** Exit code %d\n";
        uVar6 = (ulong)local_4._1_1_;
        *piVar4 = iVar2;
      }
      else {
        if ((DAT_0042aab0 & 0x200) == 0) goto LAB_0040deb0;
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/services.c"
                ,"subproc_waiter_service");
        pFVar5 = stderr;
        uVar6 = (ulong)local_4;
        __format = "*** Didn\'t exit!!. status %d\n";
        *piVar4 = iVar2;
      }
      fprintf(pFVar5,__format,uVar6);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar2;
    }
    else {
      if ((DAT_0042aab0 >> 9 & 1) == 0) goto LAB_0040deb0;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/services.c"
              ,"subproc_waiter_service");
      pFVar5 = stderr;
      *piVar4 = iVar2;
      fprintf(pFVar5,"*** Killed by signal %d\n",local_4 & 0x7f);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar2;
    }
    if ((DAT_0042aab0 & 0x200) != 0) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/services.c"
              ,"subproc_waiter_service");
      pFVar5 = stderr;
      *piVar4 = iVar2;
      fprintf(pFVar5,"shell exited fd=%d of pid=%d err=%d\n",local_14[0],param_2,iVar2);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar2;
    }
  }
LAB_0040deb0:
  uVar3 = DAT_0042a450;
  if (((int)DAT_0042a450 < 0) ||
     (iVar2 = FUN_00408b10(DAT_0042a450,local_14,4), uVar3 = DAT_0042aab0,
     (DAT_0042aab0 >> 9 & 1) == 0)) {
    return uVar3;
  }
  piVar4 = __errno_location();
  param5 = *piVar4;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
  fprintf(stderr,"%s::%s():",
          "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/services.c"
          ,"subproc_waiter_service");
  pFVar5 = stderr;
  *piVar4 = param5;
  fprintf(pFVar5,"notified shell exit via fd=%d for pid=%d res=%d errno=%d\n",DAT_0042a450,param_2,
          iVar2,param5);
  fflush(stderr);
  uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
  *piVar4 = param5;
  return uVar3;
}

