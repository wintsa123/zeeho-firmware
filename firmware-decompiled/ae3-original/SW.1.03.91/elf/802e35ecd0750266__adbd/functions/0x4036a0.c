// 功能：功能未能确认；可见对 __errno_location、fwrite 的调用。
// rea decompile_all
// name: FUN_004036a0
// address: 0x4036a0
// body: available
// range: 0x4036a0-0x40384f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4037c4 to 0x407ff0 FUN_00407ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004036a0(long param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  FILE *pFVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  if ((DAT_0042aab0 & 1) == 0) {
    iVar5 = FUN_0040ad20(param_1 + 0xe8,0x14);
  }
  else {
    piVar9 = __errno_location();
    iVar5 = *piVar9;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
            ,"send_auth_request");
    pFVar4 = stderr;
    *piVar9 = iVar5;
    fwrite("Calling send_auth_request\n",1,0x1a,pFVar4);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar9 = iVar5;
    iVar5 = FUN_0040ad20(param_1 + 0xe8,0x14);
  }
  if (iVar5 == 0x14) {
    lVar7 = FUN_004034e0();
    uVar1 = *(undefined8 *)(param_1 + 0xf0);
    *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(lVar7 + 0x38) = uVar1;
    uVar2 = *(undefined4 *)(param_1 + 0xf8);
    *(undefined8 *)(lVar7 + 0x18) = 0x148545541;
    *(undefined4 *)(lVar7 + 0x24) = 0x14;
    *(undefined4 *)(lVar7 + 0x40) = uVar2;
    uVar8 = FUN_00407ff0(lVar7,param_1);
    return uVar8;
  }
  if ((DAT_0042aab0 & 1) == 0) {
    return (ulong)DAT_0042aab0;
  }
  piVar9 = __errno_location();
  iVar3 = *piVar9;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
  fprintf(stderr,"%s::%s():",
          "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
          ,"send_auth_request");
  pFVar4 = stderr;
  *piVar9 = iVar3;
  fprintf(pFVar4,"Error generating token ret=%d\n",iVar5);
  fflush(stderr);
  uVar6 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
  *piVar9 = iVar3;
  return (ulong)uVar6;
}

