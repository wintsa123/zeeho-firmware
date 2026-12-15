// 功能：功能未能确认；可见对 sscanf、sdkCoreForward 的调用。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::forward
// address: 0x2372e0
// body: available
// range: 0x2372e0-0x23751f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23751c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DeviceManager::forward(std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 __thiscall
CarbitECSDK::DeviceManager::forward(DeviceManager *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined2 local_40;
  undefined6 uStack_3e;
  long local_38;
  undefined1 auStack_30 [16];
  ulong *local_20;
  undefined8 local_18;
  ulong local_10;
  undefined8 uStack_8;
  
  if (this[0x11] != (DeviceManager)0x0) {
    local_40 = 0;
    local_20 = (ulong *)((ulong)local_20 & 0xffffffffffff0000);
    sscanf(*(char **)param_1,"%*[a-z]:%hu",&local_40);
    sscanf(*(char **)param_2,"%*[a-z]:%hu",&local_20);
    uVar2 = sdkCoreForward(local_40,(ulong)local_20 & 0xffff,1);
    return uVar2;
  }
  iVar1 = checkDevice(this);
  if (iVar1 == 0xe) {
    ecLog(1,2,&DAT_003e7610,"[DeviceManager] forward: no device found");
    return 0;
  }
  std::operator+("forward ",param_1);
  if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023751c to 0023751f has its CatchHandler @ 00237520 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 0023734c to 0023734f has its CatchHandler @ 00237520 */
  puVar3 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_40," ",1);
  local_20 = &local_10;
  if ((ulong *)*puVar3 == puVar3 + 2) {
    local_10 = puVar3[2];
    uStack_8 = puVar3[3];
  }
  else {
    local_10 = puVar3[2];
    local_20 = (ulong *)*puVar3;
  }
  local_18 = puVar3[1];
  *puVar3 = puVar3 + 2;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
                    /* try { // try from 00237394 to 00237397 has its CatchHandler @ 00237540 */
  puVar3 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_20,*(char **)param_2,*(ulong *)(param_2 + 8));
  local_60 = &local_50;
  if ((undefined8 *)*puVar3 == puVar3 + 2) {
    local_50 = puVar3[2];
    uStack_48 = puVar3[3];
  }
  else {
    local_50 = puVar3[2];
    local_60 = (undefined8 *)*puVar3;
  }
  local_58 = puVar3[1];
  *puVar3 = puVar3 + 2;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if ((undefined1 *)CONCAT62(uStack_3e,local_40) != auStack_30) {
    operator_delete((undefined1 *)CONCAT62(uStack_3e,local_40));
  }
  local_20 = &local_10;
  local_10 = local_10 & 0xffffffffffffff00;
  local_18 = 0;
                    /* try { // try from 00237410 to 00237413 has its CatchHandler @ 00237560 */
  uVar2 = exeCommand(this,(string *)&local_60,(string *)&local_20);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_60 == &local_50) {
    return uVar2;
  }
  operator_delete(local_60);
  return uVar2;
}

