// 功能：C2PService：发送 EnvironmentStatus。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendEnvironmentStatus
// address: 0x20fde0
// body: available
// range: 0x20fde0-0x210033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x210030 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendEnvironmentStatus(float, float, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendEnvironmentStatus
          (C2PService *this,float param_1,float param_2,int param_3)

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
                    /* try { // try from 0020fe38 to 0020fe3b has its CatchHandler @ 00210074 */
  Json::Value::Value(aVStack_50,0);
                    /* try { // try from 0020fe48 to 0020fe5f has its CatchHandler @ 00210090 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"temperature");
  Json::Value::Value((Value *)&local_28,(double)param_1);
                    /* try { // try from 0020fe68 to 0020fe6b has its CatchHandler @ 0021007c */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020fe80 to 0020fe93 has its CatchHandler @ 00210090 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"pressure");
  Json::Value::Value((Value *)&local_28,(double)param_2);
                    /* try { // try from 0020fe9c to 0020fe9f has its CatchHandler @ 0021009c */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020feb4 to 0020fec7 has its CatchHandler @ 00210090 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"rain");
  Json::Value::Value((Value *)&local_28,param_3);
                    /* try { // try from 0020fed0 to 0020fed3 has its CatchHandler @ 00210098 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020fee4 to 0020fee7 has its CatchHandler @ 00210090 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
                    /* try { // try from 0020fefc to 00210023 has its CatchHandler @ 00210034 */
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10210,local_28,local_20);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x40));
    if ((iVar1 == 0) && (uVar4 = 0, local_60[0] == 0x10211)) goto LAB_0020ff50;
    pcVar3 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar3 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendEnvironmentStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    pcVar3 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar3 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendEnvironmentStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10210,CONCAT44(uStack_1c,local_20));
  }
  uVar4 = 0xfffffffd;
LAB_0020ff50:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar4;
}

