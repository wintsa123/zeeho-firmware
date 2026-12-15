// 功能：C2PService：发送 InputText。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendInputText
// address: 0x2185d8
// body: available
// range: 0x2185d8-0x218827 inclusive
// range: 0x218878-0x21887f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x218824 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00218714) */
/* WARNING: Removing unreachable block (ram,0x00218718) */
/* CarbitECSDK::C2PService::sendInputText(char const*) */

undefined4 __thiscall CarbitECSDK::C2PService::sendInputText(C2PService *this,char *param_1)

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
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_1 == (char *)0x0) {
    uVar5 = 0xfffffffe;
    goto LAB_002186f4;
  }
                    /* try { // try from 00218624 to 00218627 has its CatchHandler @ 00218828 */
  Json::Value::Value(aVStack_50,0);
                    /* try { // try from 00218634 to 0021864b has its CatchHandler @ 00218844 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"text");
  Json::Value::Value((Value *)&local_28,param_1);
                    /* try { // try from 00218654 to 00218657 has its CatchHandler @ 00218880 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00218668 to 0021866b has its CatchHandler @ 00218844 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_50);
                    /* try { // try from 00218680 to 00218813 has its CatchHandler @ 00218854 */
  iVar1 = PXCService::sendCMD((PXCService *)this,0x104f0,local_28,local_20);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x40));
    if (iVar1 != 0) {
      pcVar4 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendInputText: recv rly failed",pcVar4);
      goto LAB_002186c8;
    }
    uVar5 = 0;
    if (local_60[0] != 0x104f1) {
      pcVar4 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendInputText: recv wrong rly cmd=OX%X",pcVar4,local_60[0]);
      goto LAB_002186c8;
    }
  }
  else {
    if (*(code **)(*(long *)this + 0x28) == getName) {
      ecLog(1,4,"ERROR","[%s]sendInputText: sendCMD failed, %s","C2PService",local_28);
    }
    else {
      uVar3 = (**(code **)(*(long *)this + 0x28))(this);
      ecLog(1,4,"ERROR","[%s]sendInputText: sendCMD failed, %s",uVar3,local_28);
    }
LAB_002186c8:
    uVar5 = 0xfffffffd;
  }
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
LAB_002186f4:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar5;
}

