// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_0040703c
// address: 0x40703c
// body: available
// range: 0x40703c-0x40703f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040703c(ulong param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int *piVar5;
  FILE *pFVar6;
  undefined8 uVar7;
  char *__format;
  void *pvStack_8;
  
  uVar4 = param_1;
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
            ,"output_thread");
    pFVar6 = stderr;
    uVar7 = *(undefined8 *)(param_1 + 0x90);
    *piVar5 = iVar2;
    fprintf(pFVar6,"%s: starting transport output thread on fd %d, SYNC online (%d)\n",uVar7,
            (ulong)*(uint *)(param_1 + 0x30),(ulong)(*(int *)(param_1 + 0x6c) + 1));
    fflush(stderr);
    uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    uVar4 = (ulong)uVar3;
    *piVar5 = iVar2;
  }
  pvStack_8 = (void *)FUN_004034e0(uVar4);
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)((long)pvStack_8 + 0x18) = 0x1434e5953;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x6c) + 1;
  *(int *)(param_1 + 0x6c) = iVar2;
  *(int *)((long)pvStack_8 + 0x20) = iVar2;
  *(undefined4 *)((long)pvStack_8 + 0x2c) = 0xbcb1a6ac;
  iVar2 = FUN_00406a90(uVar1,uVar7,&pvStack_8);
  if (iVar2 == 0) {
    uVar3 = DAT_0042aab0;
    if ((DAT_0042aab0 >> 3 & 1) != 0) {
      piVar5 = __errno_location();
      iVar2 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
              ,"output_thread");
      pFVar6 = stderr;
      uVar7 = *(undefined8 *)(param_1 + 0x90);
      *piVar5 = iVar2;
      fprintf(pFVar6,"%s: data pump started\n",uVar7);
      fflush(stderr);
      uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar5 = iVar2;
    }
    uVar4 = (ulong)uVar3;
    do {
      while( true ) {
        pvStack_8 = (void *)FUN_004034e0(uVar4);
        iVar2 = (**(code **)(param_1 + 0x10))(pvStack_8,param_1);
        if (iVar2 != 0) {
          if ((DAT_0042aab0 >> 3 & 1) != 0) {
            piVar5 = __errno_location();
            iVar2 = *piVar5;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
            fprintf(stderr,"%s::%s():",
                    "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                    ,"output_thread");
            pFVar6 = stderr;
            uVar7 = *(undefined8 *)(param_1 + 0x90);
            *piVar5 = iVar2;
            fprintf(pFVar6,"%s: remote read failed for transport\n",uVar7);
            fflush(stderr);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
            *piVar5 = iVar2;
          }
          free(pvStack_8);
          uVar3 = DAT_0042aab0;
          if ((DAT_0042aab0 >> 3 & 1) != 0) {
            piVar5 = __errno_location();
            iVar2 = *piVar5;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
            fprintf(stderr,"%s::%s():",
                    "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                    ,"output_thread");
            pFVar6 = stderr;
            uVar7 = *(undefined8 *)(param_1 + 0x90);
            *piVar5 = iVar2;
            fprintf(pFVar6,"%s: SYNC offline for transport\n",uVar7);
            fflush(stderr);
            uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
            *piVar5 = iVar2;
          }
          pvStack_8 = (void *)FUN_004034e0(uVar3);
          uVar7 = *(undefined8 *)(param_1 + 0x90);
          *(undefined8 *)((long)pvStack_8 + 0x18) = 0x434e5953;
          *(undefined4 *)((long)pvStack_8 + 0x20) = 0;
          *(undefined4 *)((long)pvStack_8 + 0x2c) = 0xbcb1a6ac;
          iVar2 = FUN_00406a90(*(undefined4 *)(param_1 + 0x30),uVar7,&pvStack_8);
          if (iVar2 == 0) goto LAB_00407260;
          free(pvStack_8);
          if ((DAT_0042aab0 >> 3 & 1) == 0) goto LAB_004072d8;
          piVar5 = __errno_location();
          iVar2 = *piVar5;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                  ,"output_thread");
          pFVar6 = stderr;
          __format = "%s: failed to write SYNC apacket to transport";
          uVar7 = *(undefined8 *)(param_1 + 0x90);
          *piVar5 = iVar2;
          goto LAB_00407474;
        }
        if ((DAT_0042aab0 >> 3 & 1) == 0) break;
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                ,"output_thread");
        pFVar6 = stderr;
        uVar7 = *(undefined8 *)(param_1 + 0x90);
        *piVar5 = iVar2;
        fprintf(pFVar6,"%s: received remote packet, sending to transport\n",uVar7);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar5 = iVar2;
        uVar4 = FUN_00406a90(*(undefined4 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x90),
                             &pvStack_8);
        if ((int)uVar4 != 0) goto LAB_00407180;
      }
      uVar4 = FUN_00406a90(*(undefined4 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x90),
                           &pvStack_8);
    } while ((int)uVar4 == 0);
LAB_00407180:
    free(pvStack_8);
    if ((DAT_0042aab0 >> 3 & 1) == 0) goto LAB_004072d8;
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
            ,"output_thread");
    pFVar6 = stderr;
    __format = "%s: failed to write apacket to transport\n";
    uVar7 = *(undefined8 *)(param_1 + 0x90);
    *piVar5 = iVar2;
LAB_00407474:
    fprintf(pFVar6,__format,uVar7);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar2;
  }
  else {
    free(pvStack_8);
    if ((DAT_0042aab0 >> 3 & 1) == 0) goto LAB_004072d8;
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
            ,"output_thread");
    pFVar6 = stderr;
    uVar7 = *(undefined8 *)(param_1 + 0x90);
    *piVar5 = iVar2;
    fprintf(pFVar6,"%s: failed to write SYNC packet\n",uVar7);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar2;
  }
LAB_00407260:
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
            ,"output_thread");
    pFVar6 = stderr;
    uVar7 = *(undefined8 *)(param_1 + 0x90);
    *piVar5 = iVar2;
    fprintf(pFVar6,"%s: transport output thread is exiting\n",uVar7);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar2;
  }
LAB_004072d8:
  FUN_00406fd0(param_1);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a8e0);
  FUN_00406750(param_1);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a8e0);
  return 0;
}

