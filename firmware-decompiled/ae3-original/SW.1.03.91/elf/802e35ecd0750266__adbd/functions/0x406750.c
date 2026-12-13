// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_00406750
// address: 0x406750
// body: available
// range: 0x406750-0x4069a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00406750(long param_1)

{
  FILE *pFVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  char *pcVar7;
  long local_10;
  undefined4 local_8;
  
  uVar2 = DAT_0042aab0;
  uVar4 = *(int *)(param_1 + 0x68) - 1;
  uVar5 = (ulong)uVar4;
  *(uint *)(param_1 + 0x68) = uVar4;
  if (uVar4 == 0) {
    if ((uVar2 & 8) == 0) {
      iVar3 = *(int *)(param_1 + 0xbc);
    }
    else {
      piVar6 = __errno_location();
      iVar3 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
              ,"transport_unref_locked");
      pFVar1 = stderr;
      pcVar7 = *(char **)(param_1 + 0x90);
      *piVar6 = iVar3;
      fprintf(pFVar1,"transport: %s unref (kicking and closing)\n",pcVar7);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar6 = iVar3;
      iVar3 = *(int *)(param_1 + 0xbc);
    }
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xbc) = 1;
      (**(code **)(param_1 + 0x28))(param_1);
    }
    (**(code **)(param_1 + 0x20))(param_1);
    local_8 = 0;
    local_10 = param_1;
    if ((DAT_0042aab0 >> 3 & 1) == 0) {
      uVar5 = FUN_004065f0(DAT_0042a458,&local_10);
      iVar3 = (int)uVar5;
    }
    else {
      piVar6 = __errno_location();
      iVar3 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
              ,"remove_transport");
      pFVar1 = stderr;
      pcVar7 = *(char **)(param_1 + 0x90);
      *piVar6 = iVar3;
      fprintf(pFVar1,"transport: %s removed\n",pcVar7);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar6 = iVar3;
      uVar5 = FUN_004065f0(DAT_0042a458,&local_10);
      iVar3 = (int)uVar5;
    }
    if (iVar3 != 0) {
      uVar5 = FUN_00403200("cannot write transport registration socket\n");
      return uVar5;
    }
  }
  else if ((uVar2 & 8) != 0) {
    piVar6 = __errno_location();
    iVar3 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
            ,"transport_unref_locked");
    pFVar1 = stderr;
    pcVar7 = *(char **)(param_1 + 0x90);
    *piVar6 = iVar3;
    fprintf(pFVar1,"transport: %s unref (count=%d)\n",pcVar7,*(int *)(param_1 + 0x68));
    fflush(stderr);
    uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar6 = iVar3;
    return (ulong)uVar4;
  }
  return uVar5;
}

