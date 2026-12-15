// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_0040b4e0
// address: 0x40b4e0
// body: available
// range: 0x40b4e0-0x40ba63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b9e0 to 0x4022c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040b4e0(ulong *param_1)

{
  int iVar1;
  undefined *puVar2;
  FILE *pFVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  ulong *puVar7;
  undefined8 *__ptr;
  undefined8 *puVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  
  if ((DAT_0042aab0 >> 1 & 1) == 0) {
    uVar5 = param_1[4];
    if (uVar5 == 0) {
      if ((*(int *)((long)param_1 + 0x14) != 0) || (param_1[0xc] == 0)) {
        iVar11 = (int)param_1[2];
        iVar10 = (int)param_1[3];
        goto LAB_0040b64c;
      }
      goto LAB_0040b5c0;
    }
LAB_0040b510:
    *(undefined8 *)(uVar5 + 0x20) = 0;
    if (*(code **)(param_1[4] + 0x80) == FUN_0040ba70) {
      FUN_0040b4e0();
    }
    else {
      (**(code **)(param_1[4] + 0x80))();
    }
    uVar4 = DAT_0042aab0;
    param_1[4] = 0;
  }
  else {
    piVar6 = __errno_location();
    iVar11 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"local_socket_close_locked");
    pFVar3 = stderr;
    *piVar6 = iVar11;
    fprintf(pFVar3,"entered. LS(%d) fd=%d\n",(int)param_1[2],(int)param_1[0xb]);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    uVar5 = param_1[4];
    *piVar6 = iVar11;
    if (uVar5 != 0) {
      if ((DAT_0042aab0 >> 1 & 1) != 0) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
                ,"local_socket_close_locked");
        pFVar3 = stderr;
        uVar5 = param_1[4];
        *piVar6 = iVar11;
        fprintf(pFVar3,"LS(%d): closing peer. peer->id=%d peer->fd=%d\n",(int)param_1[2],
                *(int *)(uVar5 + 0x10),*(int *)(uVar5 + 0x58));
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        uVar5 = param_1[4];
        *piVar6 = iVar11;
      }
      goto LAB_0040b510;
    }
    uVar4 = DAT_0042aab0;
  }
  if ((*(int *)((long)param_1 + 0x14) != 0) || (param_1[0xc] == 0)) {
    iVar11 = (int)param_1[2];
    iVar10 = (int)param_1[3];
    if ((uVar4 & 2) != 0) {
      piVar6 = __errno_location();
      iVar1 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
              ,"local_socket_destroy");
      pFVar3 = stderr;
      *piVar6 = iVar1;
      fprintf(pFVar3,"LS(%d): destroying fde.fd=%d\n",(int)param_1[2],(int)param_1[7]);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar6 = iVar1;
    }
LAB_0040b64c:
    FUN_00405d00(param_1 + 5);
    if ((void *)param_1[0xc] != (void *)0x0) {
      __ptr = (void *)param_1[0xc];
      do {
        while ((DAT_0042aab0 >> 1 & 1) != 0) {
          piVar6 = __errno_location();
          iVar1 = *piVar6;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
                  ,"local_socket_destroy");
          pFVar3 = stderr;
          *piVar6 = iVar1;
          fprintf(pFVar3,"LS(%d): discarding %d bytes\n",(int)param_1[2],*(int *)(__ptr + 1));
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
          *piVar6 = iVar1;
          pvVar9 = (void *)*__ptr;
          free(__ptr);
          __ptr = pvVar9;
          if (pvVar9 == (void *)0x0) goto LAB_0040b710;
        }
        puVar8 = (undefined8 *)*__ptr;
        free(__ptr);
        __ptr = puVar8;
      } while (puVar8 != (undefined8 *)0x0);
    }
LAB_0040b710:
    puVar7 = (ulong *)param_1[1];
    if ((puVar7 != (ulong *)0x0) && (*param_1 != 0)) {
      *puVar7 = *param_1;
      *(ulong **)(*param_1 + 8) = puVar7;
    }
    free(param_1);
    if (iVar10 == 0) {
      if ((DAT_0042aab0 >> 1 & 1) == 0) {
        return (ulong)DAT_0042aab0;
      }
      piVar6 = __errno_location();
      iVar10 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
              ,"local_socket_close_locked");
      pFVar3 = stderr;
      *piVar6 = iVar10;
      fprintf(pFVar3,"LS(%d): closed\n",iVar11);
      fflush(stderr);
      uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar6 = iVar10;
      return (ulong)uVar4;
    }
    if ((DAT_0042aab0 >> 1 & 1) != 0) {
      piVar6 = __errno_location();
      iVar11 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
              ,"local_socket_destroy");
      pFVar3 = stderr;
      *piVar6 = iVar11;
      fwrite("local_socket_destroy: exiting\n",1,0x1e,pFVar3);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar6 = iVar11;
    }
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  if ((uVar4 & 2) != 0) {
    piVar6 = __errno_location();
    iVar11 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"local_socket_close_locked");
    pFVar3 = stderr;
    *piVar6 = iVar11;
    fprintf(pFVar3,"LS(%d): closing\n",(int)param_1[2]);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar6 = iVar11;
  }
LAB_0040b5c0:
  *(undefined4 *)((long)param_1 + 0x14) = 1;
  FUN_004060f0(param_1 + 5);
  puVar7 = (ulong *)param_1[1];
  if ((puVar7 != (ulong *)0x0) && (*param_1 != 0)) {
    *puVar7 = *param_1;
    *(ulong **)(*param_1 + 8) = puVar7;
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  if ((DAT_0042aab0 >> 1 & 1) != 0) {
    piVar6 = __errno_location();
    iVar11 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"local_socket_close_locked");
    pFVar3 = stderr;
    *piVar6 = iVar11;
    fprintf(pFVar3,"LS(%d): put on socket_closing_list fd=%d\n",(int)param_1[2],(int)param_1[0xb]);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar6 = iVar11;
  }
  *param_1 = (ulong)&PTR_LOOP_0042a5b8;
  puVar2 = PTR_LOOP_0042a5c0;
  param_1[1] = (ulong)PTR_LOOP_0042a5c0;
  *(ulong **)puVar2 = param_1;
  uVar5 = *param_1;
  *(ulong **)(uVar5 + 8) = param_1;
  return uVar5;
}

