// 功能：功能未能确认；可见对 access、__errno_location 的调用。
// rea decompile_all
// name: FUN_00409f90
// address: 0x409f90
// body: available
// range: 0x409f90-0x40a0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409f90(int param_1)

{
  char *pcVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  code *__start_routine;
  pthread_t pStack_48;
  pthread_attr_t pStack_40;
  
  __start_routine = (code *)&LAB_00408f30;
  if (DAT_0042a738 == 0) {
    iVar2 = access("/dev/qemu_pipe",6);
    __start_routine = FUN_004095f0;
    if (iVar2 == -1) {
      __start_routine = FUN_00408f40;
    }
  }
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport_local.c"
            ,"local_init");
    param0 = stderr;
    *piVar3 = iVar2;
    pcVar1 = "client";
    if (DAT_0042a738 == 0) {
      pcVar1 = "server";
    }
    fprintf(param0,"transport: local %s init\n",pcVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar3 = iVar2;
  }
  pthread_attr_init(&pStack_40);
  pthread_attr_setdetachstate(&pStack_40,1);
  iVar2 = pthread_create(&pStack_48,&pStack_40,__start_routine,(void *)(long)param_1);
  if (iVar2 != 0) {
    pcVar1 = "client";
    if (DAT_0042a738 == 0) {
      pcVar1 = "server";
    }
    FUN_00403200("cannot create local socket %s thread",pcVar1);
  }
  return;
}

