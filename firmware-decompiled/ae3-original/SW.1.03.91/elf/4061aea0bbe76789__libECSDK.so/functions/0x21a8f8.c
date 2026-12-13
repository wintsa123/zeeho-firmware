// 功能：功能未能确认；可见对 std::__throw_system_error、Json::Value::Value 的调用。
// rea decompile_all
// name: CarbitECSDK::C2PService::uploadNetLinkServiceInfo
// address: 0x21a8f8
// body: available
// range: 0x21a8f8-0x21ab3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21ab38 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::uploadNetLinkServiceInfo(CarbitECSDK::ECNetLinkInfo const*) */

undefined4 __thiscall
CarbitECSDK::C2PService::uploadNetLinkServiceInfo(C2PService *this,ECNetLinkInfo *param_1)

{
  int iVar1;
  Value *pVVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int local_60 [4];
  Value aVStack_50 [40];
  undefined1 *local_28;
  uint local_20;
  undefined1 auStack_18 [24];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
                    /* try { // try from 0021a944 to 0021a947 has its CatchHandler @ 0021ab3c */
  Json::Value::Value(aVStack_50,0);
                    /* try { // try from 0021a954 to 0021a96b has its CatchHandler @ 0021ab9c */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"state");
  Json::Value::Value((Value *)&local_28,(bool)*param_1);
                    /* try { // try from 0021a974 to 0021a977 has its CatchHandler @ 0021ab98 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0021a98c to 0021a99f has its CatchHandler @ 0021ab9c */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"netFlow");
  Json::Value::Value((Value *)&local_28,*(int *)(param_1 + 4));
                    /* try { // try from 0021a9a8 to 0021a9ab has its CatchHandler @ 0021ab84 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0021a9bc to 0021a9bf has its CatchHandler @ 0021ab9c */
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
                    /* try { // try from 0021a9d4 to 0021ab2f has its CatchHandler @ 0021ab58 */
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10700,local_28,local_20);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x40));
    if (iVar1 == 0) {
      uVar4 = 0;
      if (local_60[0] == -0x7ffffff0) {
        ecLog(1,3,&DAT_003e7808,"[C2PService]uploadNetLinkServiceInfo: no support");
        goto LAB_0021aa20;
      }
      if (local_60[0] == 0x10701) goto LAB_0021aa20;
      ecLog(1,4,"ERROR","[C2PService]uploadNetLinkServiceInfo: recv wrong rly cmd=OX%X");
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]uploadNetLinkServiceInfo: recv rly failed");
    }
  }
  else if (*(code **)(*(long *)this + 0x28) == getName) {
    ecLog(1,4,"ERROR","[%s]uploadNetLinkServiceInfo: sendCMD failed, %s","C2PService",local_28);
  }
  else {
    uVar3 = (**(code **)(*(long *)this + 0x28))(this);
    ecLog(1,4,"ERROR","[%s]uploadNetLinkServiceInfo: sendCMD failed, %s",uVar3,local_28);
  }
  uVar4 = 0xfffffffd;
LAB_0021aa20:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar4;
}

