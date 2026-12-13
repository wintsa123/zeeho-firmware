// 功能：C2PService：发送 CheckCarUuid。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendCheckCarUuid
// address: 0x2164a8
// body: available
// range: 0x2164a8-0x2167db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2167d8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendCheckCarUuid(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, bool&) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendCheckCarUuid
          (C2PService *this,string *param_1,string *param_2,string *param_3,string *param_4,
          bool *param_5)

{
  int iVar1;
  Value *pVVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int local_60 [4];
  Value aVStack_50 [40];
  undefined1 *local_28;
  uint local_20;
  undefined1 auStack_18 [24];
  
  ecLog(1,1,"DEBUG","[C2PService]sendCheckCarUuid: carUuid %s, channel %s, pwd %s, client_set %s",
        *(undefined8 *)param_1,*(undefined8 *)param_2,*(undefined8 *)param_3,*(undefined8 *)param_4)
  ;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
                    /* try { // try from 00216534 to 00216537 has its CatchHandler @ 002167dc */
  Json::Value::Value(aVStack_50,0);
                    /* try { // try from 00216544 to 0021655b has its CatchHandler @ 00216814 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"channel");
  Json::Value::Value((Value *)&local_28,param_2);
                    /* try { // try from 00216564 to 00216567 has its CatchHandler @ 002167f8 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0021657c to 0021658f has its CatchHandler @ 00216814 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"uuid");
  Json::Value::Value((Value *)&local_28,param_1);
                    /* try { // try from 00216598 to 0021659b has its CatchHandler @ 00216848 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002165b0 to 002165c3 has its CatchHandler @ 00216814 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"password");
  Json::Value::Value((Value *)&local_28,param_3);
                    /* try { // try from 002165cc to 002165cf has its CatchHandler @ 00216844 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002165e4 to 002165f7 has its CatchHandler @ 00216814 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"client_set");
  Json::Value::Value((Value *)&local_28,param_4);
                    /* try { // try from 00216600 to 00216603 has its CatchHandler @ 00216840 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00216614 to 00216617 has its CatchHandler @ 00216814 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
  *param_5 = true;
                    /* try { // try from 00216634 to 002167c7 has its CatchHandler @ 0021681c */
  iVar1 = PXCService::sendCMD((PXCService *)this,0x103b0,local_28,local_20);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x40));
    if (iVar1 == 0) {
      uVar5 = 0;
      if (local_60[0] == -0x7ffffff0) {
        ecLog(1,4,"ERROR","[C2PService]sendCheckCarUuid: recv ECP_PXC_UNSUPPORT");
        *param_5 = false;
        goto LAB_00216680;
      }
      if (local_60[0] == 0x103b1) goto LAB_00216680;
      pcVar4 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendCheckCarUuid: recv wrong cmd, rlyCmdType 0x%X",pcVar4,local_60[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendCheckCarUuid: recv CMD failed");
    }
  }
  else if (*(code **)(*(long *)this + 0x28) == getName) {
    ecLog(1,4,"ERROR","[%s]sendCheckCarUuid: sendCMD failed, %s","C2PService",local_28);
  }
  else {
    uVar3 = (**(code **)(*(long *)this + 0x28))(this);
    ecLog(1,4,"ERROR","[%s]sendCheckCarUuid: sendCMD failed, %s",uVar3,local_28);
  }
  uVar5 = 0xfffffffd;
LAB_00216680:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar5;
}

