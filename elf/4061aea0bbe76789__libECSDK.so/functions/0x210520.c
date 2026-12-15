// 功能：C2PService：发送 DoorStatus。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendDoorStatus
// address: 0x210520
// body: available
// range: 0x210520-0x2107db inclusive
// range: 0x210868-0x210877 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x210874 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendDoorStatus(bool, bool, bool const*, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendDoorStatus
          (C2PService *this,bool param_1,bool param_2,bool *param_3,int param_4)

{
  bool *pbVar1;
  int iVar2;
  Value *pVVar3;
  char *pcVar4;
  undefined4 uVar5;
  int local_88 [4];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *local_28;
  uint local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
                    /* try { // try from 0021057c to 0021057f has its CatchHandler @ 00210858 */
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 00210590 to 00210593 has its CatchHandler @ 00210844 */
  Json::Value::Value(aVStack_50,0);
  if (0 < param_4) {
    pbVar1 = param_3 + (ulong)(param_4 - 1) + 1;
    do {
                    /* try { // try from 002105b8 to 002105bb has its CatchHandler @ 0021083c */
      Json::Value::Value((Value *)&local_28,*param_3);
                    /* try { // try from 002105c4 to 002105c7 has its CatchHandler @ 00210838 */
      Json::Value::append(aVStack_50,(Value *)&local_28);
      param_3 = param_3 + 1;
      Json::Value::~Value((Value *)&local_28);
    } while (pbVar1 != param_3);
  }
                    /* try { // try from 002105e8 to 002105ff has its CatchHandler @ 0021083c */
  pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"hoodOpen");
  Json::Value::Value((Value *)&local_28,param_1);
                    /* try { // try from 00210608 to 0021060b has its CatchHandler @ 00210824 */
  Json::Value::operator=(pVVar3,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00210620 to 00210633 has its CatchHandler @ 0021083c */
  pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"trunkOpen");
  Json::Value::Value((Value *)&local_28,param_2);
                    /* try { // try from 0021063c to 0021063f has its CatchHandler @ 00210854 */
  Json::Value::operator=(pVVar3,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00210654 to 00210667 has its CatchHandler @ 0021083c */
  pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"doorsOpened");
  Json::Value::Value((Value *)&local_28,aVStack_50);
                    /* try { // try from 00210670 to 00210673 has its CatchHandler @ 00210850 */
  Json::Value::operator=(pVVar3,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00210684 to 00210687 has its CatchHandler @ 0021083c */
  Json::Value::toStyledString_abi_cxx11_(aVStack_78);
                    /* try { // try from 0021069c to 002107d3 has its CatchHandler @ 002107dc */
  iVar2 = PXCService::sendCMD((PXCService *)this,0x10240,local_28,local_20);
  if (iVar2 == 0) {
    iVar2 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_88,(ABuffer *)(this + 0x40));
    if ((iVar2 == 0) && (uVar5 = 0, local_88[0] == 0x10241)) goto LAB_002106f0;
    pcVar4 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendDoorStatus: recv rlyCmd failed",pcVar4);
  }
  else {
    pcVar4 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendDoorStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar4,0x10240
          ,CONCAT44(uStack_1c,local_20));
  }
  uVar5 = 0xfffffffd;
LAB_002106f0:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar5;
}

