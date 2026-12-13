// 功能：功能未能确认；可见对 ECContext::getConfig、strlen 的调用。
// rea decompile_all
// name: CarbitECSDK::NetworkOTA::getBatchCheckUpdateUrl[abi:cxx11]
// address: 0x25eae0
// body: available
// range: 0x25eae0-0x25ee2b inclusive
// range: 0x25ee5c-0x25ee67 inclusive
// range: 0x25ee84-0x25ee8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25ee28 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25ee64 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25ee8c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkOTA::getBatchCheckUpdateUrl[abi:cxx11]() */

void __thiscall CarbitECSDK::NetworkOTA::getBatchCheckUpdateUrl_abi_cxx11_(NetworkOTA *this)

{
  char *__s;
  char cVar1;
  size_t sVar2;
  string *__dest;
  undefined8 uVar3;
  string *in_x8;
  undefined1 *local_1f8;
  long lStack_1f0;
  undefined1 auStack_1e8 [16];
  string *local_1d8;
  void *local_1d0;
  undefined8 local_1c8 [3];
  undefined1 *local_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 *local_190;
  undefined1 auStack_180 [16];
  undefined1 *local_170;
  undefined1 auStack_160 [16];
  undefined1 *local_150;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [24];
  undefined1 *local_28;
  undefined1 auStack_18 [18];
  char local_6;
  
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  local_1f8 = auStack_1e8;
  __s = "https://";
  if (local_6 == '\0') {
    __s = "http://";
  }
  sVar2 = strlen(__s);
                    /* try { // try from 0025eb68 to 0025eb6b has its CatchHandler @ 0025eeb0 */
  FUN_0025bc00(&local_1f8,__s,__s + sVar2);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != auStack_140) {
    operator_delete(local_150);
  }
  if (local_170 != auStack_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
  *(string **)in_x8 = in_x8 + 0x10;
                    /* try { // try from 0025ec94 to 0025ec97 has its CatchHandler @ 0025eec4 */
  FUN_0025bc00();
  if (0x7fffffffffffffffU - *(long *)(in_x8 + 8) < 0x14) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0025ee64 to 0025ee67 has its CatchHandler @ 0025ee68 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 0025ecbc to 0025ecbf has its CatchHandler @ 0025ee68 */
  std::__cxx11::string::_M_append(in_x8,"apiota.carbit.com.cn",0x14);
                    /* try { // try from 0025ecc8 to 0025ecf7 has its CatchHandler @ 0025ee2c */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  cVar1 = ECContext::isSandbox(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (cVar1 == '\0') goto LAB_0025ed74;
  local_1d8 = (string *)local_1c8;
  FUN_0025bc00((string *)&local_1d8,local_1f8,local_1f8 + lStack_1f0);
  if (0x7fffffffffffffffU - (long)local_1d0 < 0x15) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0025ee8c to 0025ee8f has its CatchHandler @ 0025ee90 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 0025ed1c to 0025ed1f has its CatchHandler @ 0025ee90 */
  std::__cxx11::string::_M_append((string *)&local_1d8,"sapiota.carbit.com.cn",0x15);
  __dest = *(string **)in_x8;
  if (local_1d8 == (string *)local_1c8) {
    if (local_1d0 != (void *)0x0) {
      if (local_1d0 == (void *)0x1) {
        *__dest = local_1c8[0]._0_1_;
        __dest = *(string **)in_x8;
      }
      else {
        memcpy(__dest,local_1d8,(size_t)local_1d0);
        __dest = *(string **)in_x8;
      }
    }
    *(void **)(in_x8 + 8) = local_1d0;
    __dest[(long)local_1d0] = (string)0x0;
  }
  else {
    if (in_x8 + 0x10 == __dest) {
      *(string **)in_x8 = local_1d8;
      *(void **)(in_x8 + 8) = local_1d0;
      *(undefined8 *)(in_x8 + 0x10) = local_1c8[0];
    }
    else {
      uVar3 = *(undefined8 *)(in_x8 + 0x10);
      *(string **)in_x8 = local_1d8;
      *(void **)(in_x8 + 8) = local_1d0;
      *(undefined8 *)(in_x8 + 0x10) = local_1c8[0];
      if (__dest != (string *)0x0) {
        local_1d8 = __dest;
        local_1c8[0] = uVar3;
        goto LAB_0025ed58;
      }
    }
    local_1d8 = (string *)local_1c8;
  }
LAB_0025ed58:
  local_1d0 = (void *)0x0;
  *local_1d8 = (string)0x0;
  if (local_1d8 != (string *)local_1c8) {
    operator_delete(local_1d8);
  }
LAB_0025ed74:
  if (0x7fffffffffffffffU - *(long *)(in_x8 + 8) < 0x19) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 0025ed98 to 0025ee2b has its CatchHandler @ 0025ee2c */
  std::__cxx11::string::_M_append(in_x8,"/api/pkg/batchCheckUpdate",0x19);
  if (local_1f8 != auStack_1e8) {
    operator_delete(local_1f8);
  }
  return;
}

