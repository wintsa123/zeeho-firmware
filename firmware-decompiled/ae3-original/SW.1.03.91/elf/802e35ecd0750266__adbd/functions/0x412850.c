// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_00412850
// address: 0x412850
// body: available
// range: 0x412850-0x412b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00412850(long param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  FILE *pFVar3;
  int *piVar4;
  ulong uVar5;
  char *param5;
  int iVar6;
  ulong uVar7;
  
  if ((DAT_0042aab0 >> 5 & 1) != 0) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"usb_ffs_write");
    pFVar3 = stderr;
    *piVar4 = iVar1;
    fprintf(pFVar3,"about to write (fd=%d, len=%d)\n",*(int *)(param_1 + 0x84),param_3);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x84);
  uVar7 = 0;
  do {
    while( true ) {
      uVar5 = write(iVar1,(void *)(param_2 + uVar7),(long)param_3 - uVar7);
      iVar6 = (int)uVar5;
      if (uVar5 != 0xffffffffffffffff) break;
      piVar4 = __errno_location();
      if (*piVar4 != 4) goto joined_r0x00412990;
    }
    if (iVar6 < 0) {
      piVar4 = __errno_location();
      if (*piVar4 != 4) goto joined_r0x00412990;
    }
    else {
      uVar7 = uVar7 + (long)iVar6;
    }
  } while (uVar7 < (ulong)(long)param_3);
  iVar6 = (int)uVar7;
  if ((DAT_0042aab0 >> 5 & 1) == 0) {
    iVar1 = -(uint)(param_3 != iVar6);
  }
  else {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"bulk_write");
    pFVar3 = stderr;
    *piVar4 = iVar2;
    fprintf(pFVar3,"[ bulk_write done fd=%d ]\n",iVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar2;
    uVar5 = uVar7;
joined_r0x00412990:
    if (param_3 != iVar6) {
      if ((DAT_0042aab0 & 0x20) == 0) {
        return -1;
      }
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
              ,"usb_ffs_write");
      pFVar3 = stderr;
      *piVar4 = iVar1;
      iVar6 = *(int *)(param_1 + 0x84);
      param5 = strerror(iVar1);
      fprintf(pFVar3,"ERROR: fd = %d, n = %d, errno = %d (%s)\n",iVar6,(int)uVar5,iVar1,param5);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar1;
      return -1;
    }
    iVar1 = 0;
    if ((DAT_0042aab0 & 0x20) != 0) {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
              ,"usb_ffs_write");
      pFVar3 = stderr;
      *piVar4 = iVar1;
      fprintf(pFVar3,"[ done fd=%d ]\n",*(int *)(param_1 + 0x84));
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar4 = iVar1;
      return 0;
    }
  }
  return iVar1;
}

