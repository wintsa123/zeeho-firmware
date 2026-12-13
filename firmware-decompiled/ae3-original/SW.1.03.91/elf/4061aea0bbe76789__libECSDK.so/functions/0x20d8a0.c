// 功能：C2PService：发送 RunningLog。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendRunningLog
// address: 0x20d8a0
// body: available
// range: 0x20d8a0-0x20db33 inclusive
// range: 0x20db70-0x20dbcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20db30 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendRunningLog(bool&) */

undefined4 __thiscall CarbitECSDK::C2PService::sendRunningLog(C2PService *this,bool *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  Value *pVVar4;
  size_t sVar5;
  char *pcVar6;
  undefined4 uVar7;
  int local_a0 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  ulong *local_70;
  size_t local_68;
  ulong local_60 [2];
  Value aVStack_50 [40];
  ulong *local_28;
  size_t local_20;
  ulong local_18 [3];
  
  getKeyLogCache_abi_cxx11_((CarbitECSDK *)this);
                    /* try { // try from 0020d8d4 to 0020d8d7 has its CatchHandler @ 0020dbf8 */
  Json::Value::Value(aVStack_50,0);
  local_70 = local_60;
  local_68 = 0;
  local_60[0] = local_60[0] & 0xffffffffffffff00;
  uVar7 = 0;
  if (CONCAT44(uStack_84,local_88) == 0) goto LAB_0020d8f8;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0020db30 to 0020db33 has its CatchHandler @ 0020db34 */
    std::__throw_system_error(iVar3);
  }
                    /* try { // try from 0020d95c to 0020d973 has its CatchHandler @ 0020dbcc */
  pVVar4 = (Value *)Json::Value::operator[](aVStack_50,"log");
  Json::Value::Value((Value *)&local_28,(string *)&local_90);
                    /* try { // try from 0020d97c to 0020d97f has its CatchHandler @ 0020dbe4 */
  Json::Value::operator=(pVVar4,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0020d990 to 0020db1b has its CatchHandler @ 0020dbcc */
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
  uVar2 = local_60[0];
  puVar1 = local_70;
  if (local_28 == local_18) {
    sVar5 = local_20;
    if (local_20 != 0) {
      if (local_20 == 1) {
        *(undefined1 *)local_70 = (undefined1)local_18[0];
        sVar5 = local_20;
      }
      else {
        memcpy(local_70,local_28,local_20);
        sVar5 = local_20;
      }
    }
    *(undefined1 *)((long)local_70 + sVar5) = 0;
    local_68 = sVar5;
  }
  else {
    if (local_70 != local_60) {
      local_70 = local_28;
      local_68 = local_20;
      local_60[0] = local_18[0];
      if (puVar1 != (ulong *)0x0) {
        local_28 = puVar1;
        local_18[0] = uVar2;
        goto LAB_0020d9d0;
      }
    }
    local_60[0] = local_18[0];
    local_68 = local_20;
    local_70 = local_28;
    local_28 = local_18;
  }
LAB_0020d9d0:
  local_20 = 0;
  *(undefined1 *)local_28 = 0;
  if (local_28 != local_18) {
    operator_delete(local_28);
  }
  iVar3 = PXCService::sendCMD((PXCService *)this,0x10780,local_70,(uint)local_68);
  if (iVar3 == 0) {
    iVar3 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_a0,(ABuffer *)(this + 0x40));
    if (iVar3 != 0) {
                    /* try { // try from 0020db88 to 0020dbbb has its CatchHandler @ 0020dbcc */
      ecLog(1,4,"ERROR","[C2PService]sendRunningLog: recv rly failed");
      goto LAB_0020da4c;
    }
    if (local_a0[0] == -0x7ffffff0) {
      ecLog(1,3,&DAT_003e7808,"[C2PService]sendRunningLog: phone no support recv log");
      *param_1 = false;
      uVar7 = 0;
    }
    else {
      if (local_a0[0] != 0x10781) {
        ecLog(1,4,"ERROR","[C2PService]sendRunningLog: recv wrong rly cmd=OX%X");
        goto LAB_0020da4c;
      }
      uVar7 = local_88;
    }
  }
  else {
    pcVar6 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendRunningLog: send CMD failed, cmdType=0x%X",pcVar6,0x10780);
LAB_0020da4c:
    uVar7 = 0xfffffffd;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  if (local_70 != local_60) {
    operator_delete(local_70);
  }
LAB_0020d8f8:
  Json::Value::~Value(aVStack_50);
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  return uVar7;
}

