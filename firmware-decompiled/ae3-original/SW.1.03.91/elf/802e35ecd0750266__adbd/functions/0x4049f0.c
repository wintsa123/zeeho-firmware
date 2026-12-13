// 功能：功能未能确认；可见对 umask、signal 的调用。
// rea decompile_all
// name: FUN_004049f0
// address: 0x4049f0
// body: available
// range: 0x4049f0-0x404d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404d58 to 0x4022c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004049f0(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  char *__value;
  int *piVar4;
  char acStack_20 [32];
  
  umask(0);
  FUN_00415498(&LAB_00402f10);
  signal(0xd,(__sighandler_t)0x1);
  FUN_00408130();
  DAT_0042a73c = 0;
  __value = getenv("ADB_EXTERNAL_STORAGE");
  if (__value == (char *)0x0) {
    if ((DAT_0042aab0 & 1) != 0) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
              ,"adb_main");
      pFVar1 = stderr;
      *piVar4 = iVar2;
      fwrite("Warning: ADB_EXTERNAL_STORAGE is not set.  Leaving EXTERNAL_STORAGE unchanged.\n",1,
             0x4f,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar2;
    }
  }
  else {
    setenv("EXTERNAL_STORAGE",__value,1);
  }
  snprintf(acStack_20,0x1e,"tcp:%d",param_2);
  iVar2 = FUN_004046f0(acStack_20,"*smartsocket*",0,0);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = access("/dev/android_adb",0);
  if ((iVar2 == 0) || (iVar2 = access("/dev/usb-ffs/adb/ep0",0), iVar2 == 0)) {
    FUN_00413100();
    FUN_00409f90(0x15b3);
    if ((DAT_0042aab0 & 1) == 0) goto LAB_00404ac0;
LAB_00404b1c:
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
            ,"adb_main");
    pFVar1 = stderr;
    *piVar4 = iVar2;
    fwrite("adb_main(): pre init_jdwp()\n",1,0x1c,pFVar1);
    fflush(stderr);
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar2;
    FUN_004111f0(iVar3);
    if ((DAT_0042aab0 & 1) != 0) goto LAB_00404ba0;
LAB_00404acc:
    if (param_1 == 0) goto LAB_00404ad4;
LAB_00404c1c:
    fwrite(&DAT_00415c80,1,3,stderr);
    FUN_00404920();
  }
  else {
    FUN_00409f90(0x15b3);
    if ((DAT_0042aab0 & 1) != 0) goto LAB_00404b1c;
LAB_00404ac0:
    FUN_004111f0();
    if ((DAT_0042aab0 & 1) == 0) goto LAB_00404acc;
LAB_00404ba0:
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
            ,"adb_main");
    pFVar1 = stderr;
    *piVar4 = iVar2;
    fwrite("adb_main(): post init_jdwp()\n",1,0x1d,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar2;
    if (param_1 != 0) goto LAB_00404c1c;
  }
  if ((DAT_0042aab0 & 1) != 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
            ,"adb_main");
    pFVar1 = stderr;
    *piVar4 = iVar2;
    fwrite("Event loop starting\n",1,0x14,pFVar1);
    fflush(stderr);
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar2;
    FUN_004061c0(iVar3);
    FUN_004134b0();
    return 0;
  }
LAB_00404ad4:
  FUN_004061c0();
  FUN_004134b0();
  return 0;
}

