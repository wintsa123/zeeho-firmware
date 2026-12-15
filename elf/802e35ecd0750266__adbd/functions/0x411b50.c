// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_00411b50
// address: 0x411b50
// body: available
// range: 0x411b50-0x411ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x411bc4 to 0x402620 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00411b50(pthread_cond_t *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = ioctl(*(int *)((long)param_1 + 0x84),0x6703);
  if ((iVar2 < 0) && ((DAT_0042aab0 >> 5 & 1) != 0)) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"usb_ffs_kick");
    pFVar1 = stderr;
    *piVar3 = iVar2;
    fprintf(pFVar1,"[ kick: source (fd=%d) clear halt failed (%d) ]",*(int *)((long)param_1 + 0x84),
            iVar2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar3 = iVar2;
  }
  iVar2 = ioctl(*(int *)((long)param_1 + 0x80),0x6703);
  if ((iVar2 < 0) && ((DAT_0042aab0 >> 5 & 1) != 0)) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"usb_ffs_kick");
    pFVar1 = stderr;
    *piVar3 = iVar2;
    fprintf(pFVar1,"[ kick: sink (fd=%d) clear halt failed (%d) ]",*(int *)((long)param_1 + 0x80),
            iVar2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar3 = iVar2;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
  close(*(int *)((long)param_1 + 0x7c));
  close(*(int *)((long)param_1 + 0x80));
  close(*(int *)((long)param_1 + 0x84));
  *(undefined8 *)((long)param_1 + 0x7c) = 0xffffffffffffffff;
  *(undefined4 *)((long)param_1 + 0x84) = 0xffffffff;
  pthread_cond_signal(param_1);
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  return iVar2;
}

