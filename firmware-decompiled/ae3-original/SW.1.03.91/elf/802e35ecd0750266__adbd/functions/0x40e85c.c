// 功能：功能未能确认；可见对 socketpair、fcntl 的调用。
// rea decompile_all
// name: FUN_0040e85c
// address: 0x40e85c
// body: available
// range: 0x40e85c-0x40e85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040e85c(undefined8 param_1,undefined8 param_2)

{
  FILE *__stream;
  int iVar1;
  undefined8 *__arg;
  int *piVar2;
  pthread_t pStack_50;
  uint uStack_48;
  uint uStack_44;
  pthread_attr_t pStack_40;
  
  iVar1 = socketpair(1,1,0,(int *)&uStack_48);
  if (iVar1 < 0) {
    puts("cannot create service socket pair");
    uStack_48 = 0xffffffff;
  }
  else {
    fcntl(uStack_48,2,1);
    fcntl(uStack_44,2,1);
    __arg = malloc(0x18);
    if (__arg == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00403150("cannot allocate stinfo");
    }
    *__arg = param_1;
    *(uint *)(__arg + 1) = uStack_44;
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
        __stream = stderr;
        *piVar2 = iVar1;
        fprintf(__stream,"service thread started, %d:%d\n",(ulong)uStack_48,(ulong)uStack_44);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar2 = iVar1;
      }
    }
    else {
      free(__arg);
      close(uStack_48);
      close(uStack_44);
      puts("cannot create service thread");
      uStack_48 = 0xffffffff;
    }
  }
  return uStack_48;
}

