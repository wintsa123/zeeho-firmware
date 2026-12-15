// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: sdkCoreStart
// address: 0x2b9f78
// body: available
// range: 0x2b9f78-0x2ba1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2ba1e4 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002ba168) */

int sdkCoreStart(undefined1 *param_1,undefined1 *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  ecLog(1,2,&DAT_003e7610,"sdkCoreStart: begin");
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)gSdkCoreMutex);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  gSdkCoreParam = *param_1;
  DAT_0053f3e9 = param_1[1];
  DAT_0053f3ea = param_1[2];
  DAT_0053f3eb = param_1[3];
  DAT_0053f3ec = param_1[4];
  DAT_0053f3f0 = *(undefined8 *)(param_1 + 8);
  DAT_0053f3f8 = *(undefined8 *)(param_1 + 0x10);
  local_10 = (code *)0x0;
  DAT_0053f400 = *(undefined8 *)(param_1 + 0x18);
  DAT_0053f408 = *(undefined8 *)(param_1 + 0x20);
  DAT_0053f410 = *(undefined8 *)(param_1 + 0x28);
  DAT_0053f418 = *(undefined8 *)(param_1 + 0x30);
  if (*(code **)(param_1 + 0x48) == (code *)0x0) {
    uVar7 = 0;
  }
  else {
                    /* try { // try from 002ba054 to 002ba057 has its CatchHandler @ 002ba208 */
    (**(code **)(param_1 + 0x48))(&local_20,param_1 + 0x38,2);
    uVar7 = *(undefined8 *)(param_1 + 0x48);
    local_8 = *(undefined8 *)(param_1 + 0x50);
  }
  pcVar5 = DAT_0053f430;
  local_10 = DAT_0053f430;
  uVar3 = DAT_0053f438;
  uVar2 = DAT_0053f420;
  uVar4 = DAT_0053f428;
  DAT_0053f420 = local_20;
  DAT_0053f428 = uStack_18;
  bVar1 = DAT_0053f430 != (code *)0x0;
  local_20 = uVar2;
  uStack_18 = uVar4;
  DAT_0053f430 = (code *)uVar7;
  DAT_0053f438 = local_8;
  if (bVar1) {
    local_8 = uVar3;
    (*pcVar5)(&local_20,&local_20,3);
    uVar3 = local_8;
  }
  local_8 = uVar3;
  DAT_0053f440 = *(undefined4 *)(param_1 + 0x58);
                    /* try { // try from 002ba0a8 to 002ba1d3 has its CatchHandler @ 002ba1e8 */
  std::__cxx11::string::_M_assign((string *)&DAT_0053f448,(string *)(param_1 + 0x60));
  DAT_0053f468 = param_1[0x80];
  if (DAT_0053f3ec == '\0') {
    isAdbSubProcess = 0;
    ecLog(1,1,"DEBUG","sdkCoreStartThread: begin\n");
    iVar6 = FUN_002b9750();
    if ((iVar6 != 0) || (iVar6 = FUN_002b9c58(), iVar6 != 0)) {
      ecLog(1,1,"DEBUG","sdkCoreStartThread: end\n");
      iVar6 = -1;
      goto LAB_002ba138;
    }
    ecLog(1,1,"DEBUG","sdkCoreStartThread: end\n");
  }
  else {
    isAdbSubProcess = 1;
    iVar6 = FUN_002b9018();
    if (iVar6 != 0) goto LAB_002ba138;
  }
  sdkCoreStartListen();
  iVar6 = 0;
LAB_002ba138:
  ecLog(1,2,&DAT_003e7610,"sdkCoreStart: end, rt=%d",iVar6);
  *param_2 = DAT_0053f3b1;
  pthread_mutex_unlock((pthread_mutex_t *)gSdkCoreMutex);
  return iVar6;
}

