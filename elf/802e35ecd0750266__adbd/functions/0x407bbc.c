// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// rea decompile_all
// name: FUN_00407bbc
// address: 0x407bbc
// body: available
// range: 0x407bbc-0x407fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00407bbc(int param_1)

{
  long lVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  ssize_t sVar5;
  int *piVar6;
  char *pcVar7;
  long **__buf;
  size_t __nbytes;
  pthread_t pStack_68;
  pthread_t pStack_60;
  int local_58;
  int local_54;
  long *local_50;
  int local_48;
  pthread_attr_t pStack_40;
  
  __buf = &local_50;
  iVar4 = 0x10;
  __nbytes = 0x10;
  do {
    while (sVar5 = read(param_1,__buf,__nbytes), sVar5 != -1) {
      iVar3 = (int)sVar5;
      if (iVar3 < 1) {
        if ((iVar3 == 0) || (piVar6 = __errno_location(), *piVar6 != 4)) goto LAB_00407c40;
      }
      else {
        iVar4 = iVar4 - iVar3;
        __buf = (long **)((long)__buf + (long)iVar3);
        if (iVar4 < 1) goto LAB_00407ce4;
        __nbytes = (size_t)iVar4;
      }
    }
    piVar6 = __errno_location();
  } while (*piVar6 == 4);
LAB_00407c40:
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar6 = __errno_location();
    iVar4 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
            ,"transport_read_action");
    pFVar2 = stderr;
    *piVar6 = iVar4;
    pcVar7 = strerror(iVar4);
    fprintf(pFVar2,"transport_read_action: on fd %d, error %d: %s\n",param_1,iVar4,pcVar7);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar6 = iVar4;
  }
  FUN_00403200("cannot read transport registration socket");
LAB_00407ce4:
  if (local_48 != 0) {
    if ((int)local_50[0xe] != 5) {
      *(undefined4 *)(local_50 + 0xd) = 2;
      iVar4 = socketpair(1,1,0,&local_58);
      if (iVar4 < 0) {
        FUN_00403200("cannot open transport socketpair");
      }
      else {
        fcntl(local_58,2,1);
        fcntl(local_54,2,1);
      }
      if ((DAT_0042aab0 >> 3 & 1) != 0) {
        piVar6 = __errno_location();
        iVar4 = *piVar6;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                ,"transport_registration_func");
        pFVar2 = stderr;
        pcVar7 = (char *)local_50[0x12];
        *piVar6 = iVar4;
        fprintf(pFVar2,"transport: %s (%d,%d) starting\n",pcVar7,local_58,local_54);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar6 = iVar4;
      }
      *(int *)(local_50 + 6) = local_54;
      *(int *)((long)local_50 + 0x34) = local_58;
      FUN_00405ac0(local_50 + 7,local_58,FUN_00406e30,local_50);
      FUN_00405eb0(local_50 + 7,1);
      pthread_attr_init(&pStack_40);
      pthread_attr_setdetachstate(&pStack_40,1);
      iVar4 = pthread_create(&pStack_60,&pStack_40,FUN_004075f0,local_50);
      if (iVar4 != 0) {
        FUN_00403200("cannot create input thread");
      }
      pthread_attr_init(&pStack_40);
      pthread_attr_setdetachstate(&pStack_40,1);
      iVar4 = pthread_create(&pStack_68,&pStack_40,FUN_00407040,local_50);
      if (iVar4 != 0) {
        FUN_00403200("cannot create output thread");
      }
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a8e0);
    *local_50 = (long)&PTR_LOOP_0042a460;
    local_50[1] = (long)PTR_LOOP_0042a468;
    PTR_LOOP_0042a468 = (undefined *)local_50;
    *(long **)local_50[1] = local_50;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a8e0);
    local_50[0x1a] = (long)(local_50 + 0x18);
    local_50[0x1b] = (long)(local_50 + 0x18);
    return;
  }
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar6 = __errno_location();
    iVar4 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
            ,"transport_registration_func");
    pFVar2 = stderr;
    pcVar7 = (char *)local_50[0x12];
    *piVar6 = iVar4;
    fprintf(pFVar2,"transport: %s removing and free\'ing %d\n",pcVar7,
            *(int *)((long)local_50 + 0x34));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar6 = iVar4;
  }
  FUN_00405d00(local_50 + 7);
  close((int)local_50[6]);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a8e0);
  lVar1 = *local_50;
  *(long *)(lVar1 + 8) = local_50[1];
  *(long *)local_50[1] = lVar1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a8e0);
  FUN_00407ad0(local_50);
  if ((void *)local_50[0x13] != (void *)0x0) {
    free((void *)local_50[0x13]);
  }
  if ((void *)local_50[0x12] != (void *)0x0) {
    free((void *)local_50[0x12]);
  }
  if ((void *)local_50[0x14] != (void *)0x0) {
    free((void *)local_50[0x14]);
  }
  if ((void *)local_50[0x15] != (void *)0x0) {
    free((void *)local_50[0x15]);
  }
  if ((void *)local_50[0x16] != (void *)0x0) {
    free((void *)local_50[0x16]);
  }
  free(local_50);
  return;
}

