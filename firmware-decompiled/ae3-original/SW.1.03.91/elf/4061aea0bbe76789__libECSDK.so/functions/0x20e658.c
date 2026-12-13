// 功能：C2PService：发送 LocationStatus。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendLocationStatus
// address: 0x20e658
// body: available
// range: 0x20e658-0x20e99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20e998 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendLocationStatus(unsigned long, float, float, float, float, float,
   float) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendLocationStatus
          (C2PService *this,ulong param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_60 [4];
  Value aVStack_50 [40];
  undefined1 *local_28;
  uint local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
                    /* try { // try from 0020e6c8 to 0020e6cb has its CatchHandler @ 0020e9dc */
  Json::Value::Value(aVStack_50,0);
                    /* try { // try from 0020e6d8 to 0020e6ef has its CatchHandler @ 0020e9f8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"timestamp");
  Json::Value::Value((Value *)&local_28,param_1);
                    /* try { // try from 0020e6f8 to 0020e6fb has its CatchHandler @ 0020e9e4 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020e710 to 0020e723 has its CatchHandler @ 0020e9f8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"latitude");
  Json::Value::Value((Value *)&local_28,(double)param_2);
                    /* try { // try from 0020e72c to 0020e72f has its CatchHandler @ 0020ea0c */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020e744 to 0020e757 has its CatchHandler @ 0020e9f8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"longitude");
  Json::Value::Value((Value *)&local_28,(double)param_3);
                    /* try { // try from 0020e760 to 0020e763 has its CatchHandler @ 0020ea08 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020e778 to 0020e78b has its CatchHandler @ 0020e9f8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"accuracy");
  Json::Value::Value((Value *)&local_28,(double)param_4);
                    /* try { // try from 0020e794 to 0020e797 has its CatchHandler @ 0020ea04 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020e7ac to 0020e7bf has its CatchHandler @ 0020e9f8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"altitude");
  Json::Value::Value((Value *)&local_28,(double)param_5);
                    /* try { // try from 0020e7c8 to 0020e7cb has its CatchHandler @ 0020ea00 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020e7e0 to 0020e7f3 has its CatchHandler @ 0020e9f8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"speed");
  Json::Value::Value((Value *)&local_28,(double)param_6);
                    /* try { // try from 0020e7fc to 0020e7ff has its CatchHandler @ 0020ea14 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020e814 to 0020e827 has its CatchHandler @ 0020e9f8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"bearing");
  Json::Value::Value((Value *)&local_28,(double)param_7);
                    /* try { // try from 0020e830 to 0020e833 has its CatchHandler @ 0020ea10 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020e844 to 0020e847 has its CatchHandler @ 0020e9f8 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
                    /* try { // try from 0020e85c to 0020e98b has its CatchHandler @ 0020e99c */
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10080,local_28,local_20);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x40));
    if ((iVar1 == 0) && (uVar4 = 0, local_60[0] == 0x10081)) goto LAB_0020e8b0;
    pcVar3 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar3 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendLocationStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    pcVar3 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar3 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendLocationStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10080,CONCAT44(uStack_1c,local_20));
  }
  uVar4 = 0xfffffffd;
LAB_0020e8b0:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar4;
}

