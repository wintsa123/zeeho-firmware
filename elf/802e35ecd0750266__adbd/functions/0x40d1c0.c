// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_0040d1c0
// address: 0x40d1c0
// body: available
// range: 0x40d1c0-0x40d2d7 inclusive
// range: 0x40d2dc-0x40d35b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40d2c8 to 0x407ff0 FUN_00407ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d2d4 to 0x403150 FUN_00403150 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d1c0(ulong param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  FILE *pFVar4;
  uint uVar5;
  long lVar6;
  size_t sVar7;
  int *piVar8;
  ulong uVar9;
  
  uVar9 = param_1;
  if ((DAT_0042aab0 >> 1 & 1) != 0) {
    piVar8 = __errno_location();
    iVar1 = *piVar8;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"connect_to_remote");
    pFVar4 = stderr;
    *piVar8 = iVar1;
    fprintf(pFVar4,"Connect_to_remote call RS(%d) fd=%d\n",*(int *)(param_1 + 0x10),
            *(int *)(param_1 + 0x58));
    fflush(stderr);
    uVar5 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    uVar9 = (ulong)uVar5;
    *piVar8 = iVar1;
  }
  lVar6 = FUN_004034e0(uVar9);
  sVar7 = strlen(param_2);
  iVar1 = (int)sVar7 + 1;
  if (0xfff < iVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00403150("destination oversized");
  }
  if ((DAT_0042aab0 >> 1 & 1) != 0) {
    piVar8 = __errno_location();
    iVar2 = *piVar8;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"connect_to_remote");
    pFVar4 = stderr;
    *piVar8 = iVar2;
    fprintf(pFVar4,"LS(%d): connect(\'%s\')\n",*(int *)(param_1 + 0x10),param_2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar8 = iVar2;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(lVar6 + 0x18) = 0x4e45504f;
  *(undefined4 *)(lVar6 + 0x1c) = uVar3;
  *(int *)(lVar6 + 0x24) = iVar1;
  strcpy((char *)(lVar6 + 0x30),param_2);
  FUN_00407ff0(lVar6,*(undefined8 *)(param_1 + 0x90));
  return;
}

