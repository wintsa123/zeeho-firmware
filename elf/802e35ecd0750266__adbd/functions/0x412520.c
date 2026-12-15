// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_00412520
// address: 0x412520
// body: available
// range: 0x412520-0x412843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00412520(long param_1,long param_2,int param_3)

{
  int iVar1;
  FILE *pFVar2;
  uint uVar3;
  int *piVar4;
  ssize_t sVar5;
  char *param5;
  int iVar6;
  int param3;
  ulong uVar7;
  
  if ((DAT_0042aab0 >> 5 & 1) != 0) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"usb_ffs_read");
    pFVar2 = stderr;
    *piVar4 = iVar1;
    fprintf(pFVar2,"about to read (fd=%d, len=%d)\n",*(int *)(param_1 + 0x80),param_3);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x80);
  uVar7 = 0;
  do {
    while( true ) {
      sVar5 = read(iVar1,(void *)(param_2 + uVar7),(long)param_3 - uVar7);
      param3 = (int)sVar5;
      if (sVar5 != -1) break;
      piVar4 = __errno_location();
      iVar6 = *piVar4;
      if (iVar6 != 4) goto LAB_00412664;
    }
    if (param3 < 0) {
      piVar4 = __errno_location();
      iVar6 = *piVar4;
      if (iVar6 != 4) {
LAB_00412664:
        if ((DAT_0042aab0 >> 5 & 1) != 0) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
                  ,"bulk_read");
          pFVar2 = stderr;
          *piVar4 = iVar6;
          fprintf(pFVar2,"[ bulk_read failed fd=%d length=%d count=%d ]\n",iVar1,param_3,(int)uVar7)
          ;
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
          *piVar4 = iVar6;
          goto LAB_0041262c;
        }
        if (param_3 == param3) {
          return DAT_0042aab0 & 0x20;
        }
        goto LAB_00412640;
      }
    }
    else {
      uVar7 = uVar7 + (long)param3;
    }
  } while (uVar7 < (ulong)(long)param_3);
  param3 = (int)uVar7;
LAB_0041262c:
  if (param_3 == param3) {
    uVar3 = 0;
    if ((DAT_0042aab0 & 0x20) != 0) {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
              ,"usb_ffs_read");
      pFVar2 = stderr;
      *piVar4 = iVar1;
      fprintf(pFVar2,"[ done fd=%d ]\n",*(int *)(param_1 + 0x80));
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar1;
      return 0;
    }
  }
  else {
    if ((DAT_0042aab0 & 0x20) != 0) {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
              ,"usb_ffs_read");
      pFVar2 = stderr;
      *piVar4 = iVar1;
      iVar6 = *(int *)(param_1 + 0x80);
      param5 = strerror(iVar1);
      fprintf(pFVar2,"ERROR: fd = %d, n = %d, errno = %d (%s)\n",iVar6,param3,iVar1,param5);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar1;
    }
LAB_00412640:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

