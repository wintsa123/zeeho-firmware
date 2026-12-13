// 功能：C2PService：发送 CloseAppPage。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendCloseAppPage
// address: 0x213ce8
// body: available
// range: 0x213ce8-0x213f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x213f28 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendCloseAppPage(int, int, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendCloseAppPage(C2PService *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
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
                    /* try { // try from 00213d38 to 00213d3b has its CatchHandler @ 00213f2c */
  Json::Value::Value(aVStack_50,0);
  if (param_3 == 0) {
                    /* try { // try from 00213e3c to 00213e53 has its CatchHandler @ 00213f4c */
    pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"type");
    Json::Value::Value((Value *)&local_28,param_1);
                    /* try { // try from 00213e5c to 00213e5f has its CatchHandler @ 00213f94 */
    Json::Value::operator=(pVVar2,(Value *)&local_28);
    Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00213e74 to 00213e87 has its CatchHandler @ 00213f4c */
    pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"channel");
    Json::Value::Value((Value *)&local_28,param_2);
                    /* try { // try from 00213e90 to 00213e93 has its CatchHandler @ 00213f98 */
    Json::Value::operator=(pVVar2,(Value *)&local_28);
  }
  else {
                    /* try { // try from 00213d50 to 00213d67 has its CatchHandler @ 00213f4c */
    pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"pageType");
    Json::Value::Value((Value *)&local_28,param_3);
                    /* try { // try from 00213d70 to 00213d73 has its CatchHandler @ 00213f5c */
    Json::Value::operator=(pVVar2,(Value *)&local_28);
  }
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00213d84 to 00213d87 has its CatchHandler @ 00213f4c */
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
                    /* try { // try from 00213d9c to 00213de3 has its CatchHandler @ 00213f70 */
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10720,local_28,local_20);
  if (iVar1 == 0) {
                    /* try { // try from 00213ea4 to 00213f1b has its CatchHandler @ 00213f70 */
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x40));
    if ((iVar1 == 0) && (uVar4 = 0, local_60[0] == 0x10721)) goto LAB_00213de8;
    pcVar3 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar3 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCloseAppPage: recv rlyCmd failed",pcVar3);
  }
  else {
    pcVar3 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar3 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCloseAppPage: sendCMD failed, %s",pcVar3,local_28);
  }
  uVar4 = 0xfffffffd;
LAB_00213de8:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar4;
}

