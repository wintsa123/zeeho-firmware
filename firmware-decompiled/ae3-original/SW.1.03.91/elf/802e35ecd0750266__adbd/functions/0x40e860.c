// 功能：功能未能确认；可见对 socketpair、fcntl 的调用。
// rea decompile_all
// name: FUN_0040e860
// address: 0x40e860
// body: available
// range: 0x40e860-0x40e9a7 inclusive
// range: 0x40e9ac-0x40e9ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40e9a4 to 0x403150 FUN_00403150 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040e860(undefined8 param_1,undefined8 param_2)

{
  FILE *param0;
  int iVar1;
  undefined8 *__arg;
  int *piVar2;
  pthread_t pStack_50;
  int local_48;
  int local_44;
  pthread_attr_t pStack_40;
  
  iVar1 = socketpair(1,1,0,&local_48);
  if (iVar1 < 0) {
    puts("cannot create service socket pair");
    local_48 = -1;
  }
  else {
    fcntl(local_48,2,1);
    fcntl(local_44,2,1);
    __arg = malloc(0x18);
    if (__arg == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00403150("cannot allocate stinfo");
    }
    *__arg = param_1;
    *(int *)(__arg + 1) = local_44;
    __arg[2] = param_2;
    pthread_attr_init(&pStack_40);
    pthread_attr_setdetachstate(&pStack_40,1);
    iVar1 = pthread_create(&pStack_50,&pStack_40,FUN_0040dcb0,__arg);
    if (iVar1 == 0) {
      if ((DAT_0042aab0 >> 9 & 1) != 0) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/services.c"
                ,"create_service_thread");
        param0 = stderr;
        *piVar2 = iVar1;
        fprintf(param0,"service thread started, %d:%d\n",local_48,local_44);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar2 = iVar1;
      }
    }
    else {
      free(__arg);
      close(local_48);
      close(local_44);
      puts("cannot create service thread");
      local_48 = -1;
    }
  }
  return local_48;
}

