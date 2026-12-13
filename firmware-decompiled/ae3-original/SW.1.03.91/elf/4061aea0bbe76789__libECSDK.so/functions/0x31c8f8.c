// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace、std::__throw_length_error 的调用。
// rea decompile_all
// name: CarbitECSDK::StatisticsManager::toStr[abi:cxx11]
// address: 0x31c8f8
// body: available
// range: 0x31c8f8-0x31cb5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x31cb58 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::StatisticsManager::toStr[abi:cxx11](CarbitECSDK::FuncRet const&) */

void CarbitECSDK::StatisticsManager::toStr_abi_cxx11_(FuncRet *param_1)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  long *plVar5;
  uint *in_x1;
  long *plVar6;
  long *plVar7;
  long *in_x8;
  undefined1 *local_80 [2];
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulong *local_40;
  ulong local_38;
  ulong local_30;
  undefined8 uStack_28;
  ulong *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)local_80,(ulong)*in_x1);
                    /* try { // try from 0031c954 to 0031c957 has its CatchHandler @ 0031cbb0 */
  puVar4 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_80,0,0,"okCnt:",6);
  local_60 = &local_50;
  if ((undefined8 *)*puVar4 == puVar4 + 2) {
    local_50 = puVar4[2];
    uStack_48 = puVar4[3];
  }
  else {
    local_50 = puVar4[2];
    local_60 = (undefined8 *)*puVar4;
  }
  local_58 = puVar4[1];
  *puVar4 = puVar4 + 2;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  if (0x7fffffffffffffffU - local_58 < 8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0031cb58 to 0031cb5b has its CatchHandler @ 0031cb5c */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 0031c9b8 to 0031c9bb has its CatchHandler @ 0031cb5c */
  puVar4 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_60,"|errCnt:",8);
  local_40 = &local_30;
  if ((ulong *)*puVar4 == puVar4 + 2) {
    local_30 = puVar4[2];
    uStack_28 = puVar4[3];
  }
  else {
    local_30 = puVar4[2];
    local_40 = (ulong *)*puVar4;
  }
  *(undefined1 *)(puVar4 + 2) = 0;
  local_38 = puVar4[1];
  uVar3 = in_x1[1];
  *puVar4 = puVar4 + 2;
  puVar4[1] = 0;
                    /* try { // try from 0031ca10 to 0031ca13 has its CatchHandler @ 0031cb90 */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)&local_20,(ulong)uVar3);
  uVar1 = local_30;
  if (local_40 == &local_30) {
    uVar1 = 0xf;
  }
  if (uVar1 < local_38 + local_18) {
    if (local_20 == local_10) {
      local_10[0] = 0xf;
    }
    if (local_10[0] < local_38 + local_18) goto LAB_0031ca58;
    plVar5 = (long *)std::__cxx11::string::_M_replace
                               ((string *)&local_20,0,0,(char *)local_40,local_38);
    *in_x8 = (long)(in_x8 + 2);
    plVar6 = plVar5 + 2;
    plVar7 = (long *)*plVar5;
    if (plVar7 == plVar6) goto LAB_0031cb2c;
  }
  else {
LAB_0031ca58:
                    /* try { // try from 0031ca5c to 0031cb13 has its CatchHandler @ 0031cbbc */
    plVar5 = (long *)std::__cxx11::string::_M_append((string *)&local_40,(char *)local_20,local_18);
    *in_x8 = (long)(in_x8 + 2);
    plVar6 = plVar5 + 2;
    plVar7 = (long *)*plVar5;
    if (plVar7 == plVar6) {
LAB_0031cb2c:
      lVar2 = plVar5[3];
      in_x8[2] = plVar5[2];
      in_x8[3] = lVar2;
      goto LAB_0031ca84;
    }
  }
  *in_x8 = (long)plVar7;
  in_x8[2] = plVar5[2];
LAB_0031ca84:
  in_x8[1] = plVar5[1];
  *plVar5 = (long)plVar6;
  plVar5[1] = 0;
  *(undefined1 *)(plVar5 + 2) = 0;
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  if (local_60 != &local_50) {
    operator_delete(local_60);
  }
  if (local_80[0] != auStack_70) {
    operator_delete(local_80[0]);
  }
  return;
}

