// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_004075f0
// address: 0x4075f0
// body: available
// range: 0x4075f0-0x407ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004075f0(long param_1)

{
  uint uVar1;
  bool bVar2;
  FILE *pFVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  void *local_8;
  
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
            ,"input_thread");
    pFVar3 = stderr;
    pcVar6 = *(char **)(param_1 + 0x90);
    *piVar5 = iVar4;
    fprintf(pFVar3,"%s: starting transport input thread, reading from fd %d\n",pcVar6,
            *(int *)(param_1 + 0x30));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar4;
  }
  bVar2 = false;
  iVar4 = FUN_00406c60(*(undefined4 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x90),&local_8);
  do {
    if (iVar4 != 0) {
      if ((DAT_0042aab0 >> 3 & 1) != 0) {
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                ,"input_thread");
        pFVar3 = stderr;
        pcVar6 = *(char **)(param_1 + 0x90);
        *piVar5 = iVar4;
        fprintf(pFVar3,"%s: failed to read apacket from transport on fd %d\n",pcVar6,
                *(int *)(param_1 + 0x30));
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar5 = iVar4;
      }
LAB_004076a0:
      FUN_0040cce0(param_1);
      if ((DAT_0042aab0 >> 3 & 1) != 0) {
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                ,"input_thread");
        pFVar3 = stderr;
        pcVar6 = *(char **)(param_1 + 0x90);
        *piVar5 = iVar4;
        fprintf(pFVar3,"%s: transport input thread is exiting, fd %d\n",pcVar6,
                *(int *)(param_1 + 0x30));
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar5 = iVar4;
      }
      FUN_00406fd0(param_1);
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a8e0);
      FUN_00406750(param_1);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a8e0);
      return 0;
    }
    uVar1 = DAT_0042aab0 & 8;
    if (*(int *)((long)local_8 + 0x18) == 0x434e5953) {
      if (*(int *)((long)local_8 + 0x1c) == 0) {
        if (uVar1 == 0) {
          free(local_8);
        }
        else {
          piVar5 = __errno_location();
          iVar4 = *piVar5;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                  ,"input_thread");
          pFVar3 = stderr;
          pcVar6 = *(char **)(param_1 + 0x90);
          *piVar5 = iVar4;
          fprintf(pFVar3,"%s: transport SYNC offline\n",pcVar6);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
          *piVar5 = iVar4;
          free(local_8);
        }
        goto LAB_004076a0;
      }
      if (*(int *)((long)local_8 + 0x20) == *(int *)(param_1 + 0x6c)) {
        bVar2 = true;
        if (uVar1 != 0) {
          piVar5 = __errno_location();
          iVar4 = *piVar5;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                  ,"input_thread");
          pFVar3 = stderr;
          pcVar6 = *(char **)(param_1 + 0x90);
          *piVar5 = iVar4;
          fprintf(pFVar3,"%s: transport SYNC online\n",pcVar6);
          goto LAB_004077e8;
        }
      }
      else if (uVar1 != 0) {
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                ,"input_thread");
        pFVar3 = stderr;
        pcVar6 = *(char **)(param_1 + 0x90);
        *piVar5 = iVar4;
        fprintf(pFVar3,"%s: transport ignoring SYNC %d != %d\n",pcVar6,
                *(int *)((long)local_8 + 0x20),*(int *)(param_1 + 0x6c));
LAB_004077e8:
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar5 = iVar4;
        free(local_8);
        goto LAB_00407684;
      }
LAB_00407680:
      free(local_8);
    }
    else {
      if (bVar2) {
        if (uVar1 != 0) {
          piVar5 = __errno_location();
          iVar4 = *piVar5;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
                  ,"input_thread");
          pFVar3 = stderr;
          pcVar6 = *(char **)(param_1 + 0x90);
          *piVar5 = iVar4;
          fprintf(pFVar3,"%s: transport got packet, sending to remote\n",pcVar6);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
          *piVar5 = iVar4;
        }
        (**(code **)(param_1 + 0x18))(local_8,param_1);
        goto LAB_00407680;
      }
      if (uVar1 == 0) goto LAB_00407680;
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
              ,"input_thread");
      pFVar3 = stderr;
      pcVar6 = *(char **)(param_1 + 0x90);
      *piVar5 = iVar4;
      fprintf(pFVar3,"%s: transport ignoring packet while offline\n",pcVar6);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar5 = iVar4;
      free(local_8);
    }
LAB_00407684:
    iVar4 = FUN_00406c60(*(undefined4 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x90),&local_8);
  } while( true );
}

