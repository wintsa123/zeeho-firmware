// 功能：功能未能确认；可见对 access、__errno_location 的调用。
// rea decompile_all
// name: FUN_00413100
// address: 0x413100
// body: available
// range: 0x413100-0x4134af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413100(void)

{
  FILE *pFVar1;
  int iVar2;
  pthread_cond_t *ppVar3;
  int *piVar4;
  pthread_t pStack_48;
  pthread_attr_t pStack_40;
  
  iVar2 = access("/dev/usb-ffs/adb/ep0",0);
  if (iVar2 == 0) {
    if ((DAT_0042aab0 >> 5 & 1) != 0) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
              ,"usb_ffs_init");
      pFVar1 = stderr;
      *piVar4 = iVar2;
      fwrite("[ usb_init - using FunctionFS ]\n",1,0x20,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar2;
    }
    ppVar3 = calloc(1,0x88);
    ppVar3[2].__align = (longlong)FUN_00412850;
    *(code **)((long)ppVar3 + 0x68) = FUN_00412520;
    *(code **)((long)ppVar3 + 0x70) = FUN_00411b50;
    *(undefined8 *)((long)ppVar3 + 0x7c) = 0xffffffffffffffff;
    pthread_cond_init(ppVar3,(pthread_condattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(ppVar3 + 1),(pthread_mutexattr_t *)0x0);
    if ((DAT_0042aab0 >> 5 & 1) != 0) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
              ,"usb_ffs_init");
      pFVar1 = stderr;
      *piVar4 = iVar2;
      fwrite("[ usb_init - starting thread ]\n",1,0x1f,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar2;
    }
    pthread_attr_init(&pStack_40);
    pthread_attr_setdetachstate(&pStack_40,1);
    iVar2 = pthread_create(&pStack_48,&pStack_40,FUN_00412b90,ppVar3);
    if (iVar2 == 0) {
      return;
    }
    FUN_00403200("[ cannot create usb thread ]\n");
    return;
  }
  ppVar3 = calloc(1,0x88);
  ppVar3[2].__align = (longlong)FUN_00411dd0;
  *(code **)((long)ppVar3 + 0x68) = FUN_00412020;
  *(code **)((long)ppVar3 + 0x70) = FUN_00411cf0;
  *(undefined4 *)((long)ppVar3 + 0x78) = 0xffffffff;
  pthread_cond_init(ppVar3,(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(ppVar3 + 1),(pthread_mutexattr_t *)0x0);
  iVar2 = FUN_00412270("/dev/android_adb_enable",2);
  if (iVar2 < 0) {
    if ((DAT_0042aab0 >> 5 & 1) == 0) goto LAB_0041318c;
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"usb_adb_init");
    pFVar1 = stderr;
    *piVar4 = iVar2;
    fwrite("failed to open /dev/android_adb_enable\n",1,0x27,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar2;
  }
  else {
    fcntl(iVar2,2,1);
  }
  if ((DAT_0042aab0 >> 5 & 1) != 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"usb_adb_init");
    pFVar1 = stderr;
    *piVar4 = iVar2;
    fwrite("[ usb_init - starting thread ]\n",1,0x1f,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar2;
  }
LAB_0041318c:
  pthread_attr_init(&pStack_40);
  pthread_attr_setdetachstate(&pStack_40,1);
  iVar2 = pthread_create(&pStack_48,&pStack_40,FUN_004122c0,ppVar3);
  if (iVar2 != 0) {
    FUN_00403200("cannot create usb thread");
  }
  return;
}

