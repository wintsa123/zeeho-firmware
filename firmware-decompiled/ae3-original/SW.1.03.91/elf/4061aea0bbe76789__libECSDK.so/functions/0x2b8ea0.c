// 功能：功能未能确认；可见对 std::__throw_logic_error、strlen 的调用。
// rea decompile_all
// name: FUN_002b8ea0
// address: 0x2b8ea0
// body: available
// range: 0x2b8ea0-0x2b8fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2b8fa0 to 0x1ec7d0 std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b8ea0(char *param_1)

{
  ECContext *this;
  size_t __n;
  size_t *__dest;
  size_t local_28;
  size_t *local_20;
  size_t local_18;
  size_t local_10 [2];
  
  __dest = local_10;
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  this = CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance;
  local_20 = __dest;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_1);
  local_28 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_10[0] = CONCAT71(local_10[0]._1_7_,*param_1);
      goto LAB_002b8f14;
    }
    if (__n == 0) goto LAB_002b8f14;
  }
  else {
    __dest = (size_t *)std::__cxx11::string::_M_create((string *)&local_20,&local_28,0);
    local_10[0] = local_28;
    local_20 = __dest;
  }
  memcpy(__dest,param_1,__n);
  __dest = local_20;
LAB_002b8f14:
  *(undefined1 *)((long)__dest + local_28) = 0;
  local_18 = local_28;
                    /* try { // try from 002b8f28 to 002b8f2b has its CatchHandler @ 002b8fa4 */
  CarbitECSDK::ECContext::setPhoneIp(this,(string *)&local_20,false);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  return 0;
}

