// 功能：功能未能确认；可见对 std::__cxx11::string::find、std::__throw_length_error 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::getECVersion[abi:cxx11]
// address: 0x1685c0
// body: available
// range: 0x1685c0-0x16895b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x168958 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameworkImpl::getECVersion[abi:cxx11]() */

undefined8 * ECSDKFrameWork::ECSDKFrameworkImpl::getECVersion_abi_cxx11_(void)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  char *__s;
  size_t sVar5;
  char *pcVar6;
  undefined1 *local_80;
  long lStack_78;
  undefined1 auStack_70 [16];
  ulong *local_60;
  long local_58;
  ulong local_50 [2];
  ulong *local_40;
  long local_38;
  ulong local_30 [2];
  undefined8 *local_20;
  ulong local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (((DAT_001d40e0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
    DAT_001d40c0 = &DAT_001d40d0;
                    /* try { // try from 00168870 to 00168873 has its CatchHandler @ 00168994 */
    FUN_00168250(&DAT_001d40c0,"");
    __cxa_guard_release(&DAT_001d40e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001d40c0,&PTR_LOOP_001d15d8);
  }
  if (DAT_001d40c8 != 0) {
    return &DAT_001d40c0;
  }
  local_20 = &local_10;
  FUN_00168250(&local_20,&DAT_0019dd30,&DAT_0019dd3f);
  uVar3 = std::__cxx11::string::find((char)&local_20,0x2d);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (uVar3 == 0xffffffffffffffff) {
    local_20 = &local_10;
    FUN_00168250(&local_20,"ecversion_invalid","");
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    return (undefined8 *)0x0;
  }
  local_20 = &local_10;
  FUN_00168250(&local_20,&DAT_0019dd30,&DAT_0019dd3f);
  local_80 = auStack_70;
  if (local_18 < uVar3) {
    uVar3 = local_18;
  }
                    /* try { // try from 0016868c to 0016868f has its CatchHandler @ 001689b4 */
  FUN_00168250(&local_80,local_20,(long)local_20 + uVar3);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  local_60 = local_50;
                    /* try { // try from 001686bc to 001686bf has its CatchHandler @ 00168a08 */
  FUN_00168250(&local_60,local_80,local_80 + lStack_78);
  if (local_58 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00168958 to 0016895b has its CatchHandler @ 0016895c */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 001686e0 to 001686e3 has its CatchHandler @ 0016895c */
  std::__cxx11::string::_M_append((char *)&local_60,0x1a2780);
                    /* try { // try from 001686e4 to 0016871f has its CatchHandler @ 00168a10 */
  puVar4 = (undefined8 *)CarbitECSDK::ECSDK::getInstance();
  __s = (char *)(**(code **)*puVar4)();
  local_40 = local_30;
  pcVar6 = (char *)0xffffffffffffffff;
  if (__s != (char *)0x0) {
    sVar5 = strlen(__s);
    pcVar6 = __s + sVar5;
  }
  FUN_00168250(&local_40,__s,pcVar6);
  if (local_60 == local_50) {
    local_50[0] = 0xf;
  }
  if (local_50[0] < (ulong)(local_58 + local_38)) {
    if (local_40 == local_30) {
      local_30[0] = 0xf;
    }
    if (local_30[0] < (ulong)(local_58 + local_38)) goto LAB_00168764;
                    /* try { // try from 001688a4 to 001688a7 has its CatchHandler @ 001689d4 */
    puVar4 = (undefined8 *)
             std::__cxx11::string::_M_replace((ulong)&local_40,0,(char *)0x0,(ulong)local_60);
  }
  else {
LAB_00168764:
                    /* try { // try from 00168768 to 0016876b has its CatchHandler @ 001689d4 */
    puVar4 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_60,(ulong)local_40);
  }
  local_20 = &local_10;
  if ((undefined8 *)*puVar4 == puVar4 + 2) {
    local_10 = puVar4[2];
    uStack_8 = puVar4[3];
  }
  else {
    local_10 = puVar4[2];
    local_20 = (undefined8 *)*puVar4;
  }
  local_18 = puVar4[1];
  *puVar4 = puVar4 + 2;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  uVar1 = DAT_001d40d0;
  puVar4 = DAT_001d40c0;
  if (local_20 == &local_10) {
    if (local_18 != 0) {
      if (local_18 == 1) {
        *(undefined1 *)DAT_001d40c0 = (undefined1)local_10;
      }
      else {
        memcpy(DAT_001d40c0,local_20,local_18);
      }
    }
    DAT_001d40c8 = local_18;
    *(undefined1 *)((long)DAT_001d40c0 + local_18) = 0;
  }
  else {
    DAT_001d40c8 = local_18;
    if (DAT_001d40c0 != &DAT_001d40d0) {
      DAT_001d40c0 = local_20;
      DAT_001d40d0 = local_10;
      if (puVar4 != (undefined8 *)0x0) {
        local_20 = puVar4;
        local_10 = uVar1;
        goto LAB_001687e0;
      }
    }
    DAT_001d40d0 = local_10;
    DAT_001d40c0 = local_20;
    local_20 = &local_10;
  }
LAB_001687e0:
  local_18 = 0;
  *(undefined1 *)local_20 = 0;
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  if (local_80 != auStack_70) {
    operator_delete(local_80);
  }
  return &DAT_001d40c0;
}

