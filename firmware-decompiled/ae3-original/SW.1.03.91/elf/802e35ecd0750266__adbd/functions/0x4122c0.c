// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_004122c0
// address: 0x4122c0
// body: available
// range: 0x4122c0-0x412513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004122c0(pthread_cond_t *param_1)

{
  pthread_cond_t *__mutex;
  int iVar1;
  FILE *pFVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  __mutex = param_1 + 1;
  do {
    pthread_mutex_lock((pthread_mutex_t *)__mutex);
    iVar4 = *(int *)((long)param_1 + 0x78);
    while (iVar4 != -1) {
      pthread_cond_wait(param_1,(pthread_mutex_t *)__mutex);
      iVar4 = *(int *)((long)param_1 + 0x78);
    }
    pthread_mutex_unlock((pthread_mutex_t *)__mutex);
    if ((DAT_0042aab0 >> 5 & 1) != 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
              ,"usb_adb_open_thread");
      pFVar2 = stderr;
      *piVar5 = iVar4;
      fwrite("[ usb_thread - opening device ]\n",1,0x20,pFVar2);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar5 = iVar4;
    }
    while ((iVar4 = FUN_00412270("/dev/android_adb",2), iVar4 < 0 &&
           (iVar4 = FUN_00412270("/dev/android",2), iVar4 < 0))) {
      usleep(1000000);
    }
    if ((DAT_0042aab0 >> 5 & 1) != 0) {
      piVar5 = __errno_location();
      iVar1 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
              ,"usb_adb_open_thread");
      pFVar2 = stderr;
      *piVar5 = iVar1;
      fwrite("[ opening device succeeded ]\n",1,0x1d,pFVar2);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar5 = iVar1;
    }
    fcntl(iVar4,2,1);
    uVar3 = DAT_0042aab0;
    *(int *)((long)param_1 + 0x78) = iVar4;
    if ((uVar3 >> 5 & 1) != 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
              ,"usb_adb_open_thread");
      pFVar2 = stderr;
      *piVar5 = iVar4;
      fwrite("[ usb_thread - registering device ]\n",1,0x24,pFVar2);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar5 = iVar4;
    }
    FUN_00408660(param_1,0,0,1);
  } while( true );
}

