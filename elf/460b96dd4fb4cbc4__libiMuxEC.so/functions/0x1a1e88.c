// 功能：imuxClient：发送 result。
// rea decompile_all
// name: CarbitECSDK::imuxClient::send_result
// address: 0x1a1e88
// body: available
// range: 0x1a1e88-0x1a1fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a1fd4 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::imuxClient::send_result(unsigned int, unsigned int) */

undefined4 __thiscall
CarbitECSDK::imuxClient::send_result(imuxClient *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined8 uVar3;
  uint local_54 [3];
  void *local_48;
  function<void()> afStack_40 [16];
  code *local_30;
  code *local_28;
  void **local_20 [2];
  code *local_10;
  undefined1 *puStack_8;
  
  local_54[0] = param_2;
  if (*(int *)(this + 0x70) == 1) {
    local_20[0] = &local_48;
    local_48 = (void *)0x0;
    local_10 = FUN_001a0fc0;
    puStack_8 = &LAB_001a12b8;
                    /* try { // try from 001a1f08 to 001a1f0b has its CatchHandler @ 001a1fd8 */
    std::function<void()>::function(afStack_40,(function *)local_20);
    if (local_10 != (code *)0x0) {
      (*local_10)((function *)local_20,(function *)local_20,3);
    }
                    /* try { // try from 001a1f24 to 001a1f7f has its CatchHandler @ 001a1ffc */
    pvVar2 = (void *)plist_new_dict();
    local_48 = pvVar2;
    uVar3 = plist_new_string("Result");
    plist_dict_set_item(pvVar2,"MessageType",uVar3);
    pvVar2 = local_48;
    uVar3 = plist_new_uint(local_54[0]);
    plist_dict_set_item(pvVar2,"Number",uVar3);
    uVar1 = send_plist_pkt(this,param_1,local_48);
    if (local_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_28)(afStack_40);
    if (local_30 != (code *)0x0) {
      (*local_30)(afStack_40,afStack_40,3);
      return uVar1;
    }
  }
  else {
    uVar1 = send_pkt(this,param_1,1,local_54,4);
  }
  return uVar1;
}

