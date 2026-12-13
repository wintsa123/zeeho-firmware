// 功能：功能未能确认；可见对 MD5::MD5、getXToken_abi_cxx11_ 的调用。
// rea decompile_all
// name: CarbitECSDK::NetworkOTA::getXSign
// address: 0x25c328
// body: available
// range: 0x25c328-0x25c4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25c4e4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkOTA::getXSign(std::__cxx11::string const&) */

void CarbitECSDK::NetworkOTA::getXSign(string *param_1)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  string *in_x1;
  string *in_x8;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 *local_110 [2];
  undefined1 auStack_100 [16];
  undefined1 *local_f0 [2];
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0 [2];
  undefined1 auStack_a0 [16];
  char *local_90;
  ulong uStack_88;
  char acStack_80 [16];
  MD5 aMStack_70 [112];
  
  MD5::MD5(aMStack_70);
  getXToken_abi_cxx11_((NetworkOTA *)param_1);
                    /* try { // try from 0025c374 to 0025c377 has its CatchHandler @ 0025c59c */
  getImei_abi_cxx11_((NetworkOTA *)param_1);
                    /* try { // try from 0025c388 to 0025c38b has its CatchHandler @ 0025c5a8 */
  getXBiz_abi_cxx11_((NetworkOTA *)param_1);
                    /* try { // try from 0025c3a0 to 0025c3a3 has its CatchHandler @ 0025c594 */
  getBizAppKey(param_1);
                    /* try { // try from 0025c3b4 to 0025c3b7 has its CatchHandler @ 0025c58c */
  getTimestamp_abi_cxx11_((NetworkOTA *)param_1);
                    /* try { // try from 0025c3c0 to 0025c3ff has its CatchHandler @ 0025c584 */
  MD5::update(aMStack_70,(string *)local_110);
  MD5::update(aMStack_70,(string *)local_f0);
  MD5::update(aMStack_70,(string *)local_b0);
  MD5::update(aMStack_70,in_x1);
  MD5::update(aMStack_70,(string *)&local_90);
  MD5::toString_abi_cxx11_();
  pbVar1 = *(byte **)in_x8;
  lVar3 = *(long *)(in_x8 + 8);
  pbVar4 = pbVar1;
  if (pbVar1 + lVar3 != pbVar1) {
    do {
      iVar2 = toupper((uint)*pbVar4);
      pbVar5 = pbVar4 + 1;
      *pbVar4 = (byte)iVar2;
      pbVar4 = pbVar5;
    } while (pbVar1 + lVar3 != pbVar5);
    lVar3 = *(long *)(in_x8 + 8);
  }
  if (lVar3 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 0025c444 to 0025c4e7 has its CatchHandler @ 0025c4e8 */
  std::__cxx11::string::_M_append(in_x8,",",1);
  std::__cxx11::string::_M_append(in_x8,local_90,uStack_88);
  if (local_90 != acStack_80) {
    operator_delete(local_90);
  }
  if (local_b0[0] != auStack_a0) {
    operator_delete(local_b0[0]);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0[0] != auStack_e0) {
    operator_delete(local_f0[0]);
  }
  if (local_110[0] != auStack_100) {
    operator_delete(local_110[0]);
  }
  return;
}

