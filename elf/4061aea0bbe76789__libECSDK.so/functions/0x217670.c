// 功能：C2PService：发送 OTAFile。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendOTAFile
// address: 0x217670
// body: available
// range: 0x217670-0x217947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x217904 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendOTAFile(char const*, void*, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendOTAFile(C2PService *this,char *param_1,void *param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  ABuffer aAStack_20 [4];
  uint local_1c;
  undefined4 *local_18;
  int local_10 [4];
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    pcVar5 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 0021784c to 0021784f has its CatchHandler @ 0021796c */
      pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
                    /* try { // try from 002176f8 to 0021774b has its CatchHandler @ 0021796c */
    ecLog(1,4,"ERROR","[%s]sendOTAFile: fileName is null or empty",pcVar5);
    uVar6 = 0xfffffffe;
    goto LAB_00217700;
  }
  sVar4 = strlen(param_1);
  uVar1 = param_3 + 4 + (int)sVar4;
  ABuffer::ABuffer(aAStack_20,uVar1);
  puVar2 = local_18;
  if (local_18 == (undefined4 *)0x0) {
    pcVar5 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 0021790c to 0021793f has its CatchHandler @ 00217948 */
      pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendOTAFile: failed to create buffer, size=%d",pcVar5,uVar1);
LAB_002177f4:
    uVar6 = 0xfffffffd;
  }
  else {
    sVar4 = strlen(param_1);
    *puVar2 = (int)sVar4;
    sVar4 = strlen(param_1);
    memcpy(puVar2 + 1,param_1,sVar4);
    sVar4 = strlen(param_1);
    memcpy((void *)((long)local_18 + sVar4 + 4),param_2,(long)param_3);
                    /* try { // try from 002177b0 to 00217843 has its CatchHandler @ 00217948 */
    iVar3 = PXCService::sendCMD((PXCService *)this,0x104b0,local_18,local_1c);
    if (iVar3 != 0) {
      pcVar5 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFile: sendCMD failed",pcVar5);
      goto LAB_002177f4;
    }
                    /* try { // try from 00217864 to 002178ff has its CatchHandler @ 00217948 */
    iVar3 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_10,(ABuffer *)(this + 0x40));
    if (iVar3 != 0) {
      pcVar5 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFile: recv rly failed",pcVar5);
      goto LAB_002177f4;
    }
    uVar6 = 0;
    if (local_10[0] != 0x104b1) {
      pcVar5 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFile: recv wrong rly cmd",pcVar5);
      goto LAB_002177f4;
    }
  }
  ABuffer::~ABuffer(aAStack_20);
LAB_00217700:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar6;
}

