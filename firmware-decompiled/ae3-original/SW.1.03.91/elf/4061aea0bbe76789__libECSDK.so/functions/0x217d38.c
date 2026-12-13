// 功能：C2PService：发送 NotifyOTAFtpFile。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendNotifyOTAFtpFile
// address: 0x217d38
// body: available
// range: 0x217d38-0x21813b inclusive
// range: 0x218198-0x21819f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x218138 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00218014) */
/* WARNING: Removing unreachable block (ram,0x00218018) */
/* WARNING: Removing unreachable block (ram,0x0021801c) */
/* WARNING: Removing unreachable block (ram,0x00218020) */
/* WARNING: Removing unreachable block (ram,0x00218028) */
/* CarbitECSDK::C2PService::sendNotifyOTAFtpFile(unsigned short, char const*, char const*, char
   const*, unsigned long) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendNotifyOTAFtpFile
          (C2PService *this,ushort param_1,char *param_2,char *param_3,char *param_4,ulong param_5)

{
  int iVar1;
  Value *pVVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int local_88 [4];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *local_28;
  uint local_20;
  undefined1 auStack_18 [24];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((param_2 == (char *)0x0 || param_3 == (char *)0x0) || (*param_2 == '\0')) {
    uVar5 = 0xfffffffe;
    goto LAB_00217fec;
  }
  if (*param_3 == '\0') {
    uVar5 = 0xfffffffe;
    goto LAB_00217fec;
  }
                    /* try { // try from 00217db4 to 00217db7 has its CatchHandler @ 0021818c */
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 00217dc8 to 00217dcb has its CatchHandler @ 00218180 */
  Json::Value::Value(aVStack_50,0);
                    /* try { // try from 00217dd8 to 00217def has its CatchHandler @ 002181c8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"fileName");
  Json::Value::Value((Value *)&local_28,param_2);
                    /* try { // try from 00217df8 to 00217dfb has its CatchHandler @ 002181c4 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00217e10 to 00217e23 has its CatchHandler @ 002181c8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"filePath");
  Json::Value::Value((Value *)&local_28,param_3);
                    /* try { // try from 00217e2c to 00217e2f has its CatchHandler @ 0021813c */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00217e44 to 00217e57 has its CatchHandler @ 002181c8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"fileLength");
  Json::Value::Value((Value *)&local_28,param_5);
                    /* try { // try from 00217e60 to 00217e63 has its CatchHandler @ 002181d0 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00217e78 to 00217e97 has its CatchHandler @ 002181c8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"fileMd5");
  pcVar4 = "";
  if (param_4 != (char *)0x0) {
    pcVar4 = param_4;
  }
  Json::Value::Value((Value *)&local_28,pcVar4);
                    /* try { // try from 00217ea0 to 00217ea3 has its CatchHandler @ 00218188 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00217eb8 to 00217ecb has its CatchHandler @ 002181c8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"cnt");
  Json::Value::Value((Value *)&local_28,1);
                    /* try { // try from 00217ed4 to 00217ed7 has its CatchHandler @ 0021817c */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00217eec to 00217eff has its CatchHandler @ 002181c8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"type");
  Json::Value::Value((Value *)&local_28,(uint)param_1);
                    /* try { // try from 00217f08 to 00217f0b has its CatchHandler @ 00218178 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00217f20 to 00217f3b has its CatchHandler @ 002181c8 */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"data");
  pVVar2 = (Value *)Json::Value::operator[](pVVar2,0);
  Json::Value::Value((Value *)&local_28,aVStack_50);
                    /* try { // try from 00217f44 to 00217f47 has its CatchHandler @ 00218174 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00217f58 to 00217f5b has its CatchHandler @ 002181c8 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_78);
                    /* try { // try from 00217f70 to 0021812b has its CatchHandler @ 002181a0 */
  iVar1 = PXCService::sendCMD((PXCService *)this,0x104c0,local_28,local_20);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_88,(ABuffer *)(this + 0x40));
    if (iVar1 != 0) {
      pcVar4 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: recv rly failed",pcVar4);
      goto LAB_00217fb8;
    }
    uVar5 = 0;
    if (local_88[0] != 0x104c1) {
      pcVar4 = "C2PService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
        pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: recv wrong rly cmd",pcVar4);
      goto LAB_00217fb8;
    }
  }
  else {
    if (*(code **)(*(long *)this + 0x28) == getName) {
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: sendCMD failed, %s","C2PService",local_28);
    }
    else {
      uVar3 = (**(code **)(*(long *)this + 0x28))(this);
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: sendCMD failed, %s",uVar3,local_28);
    }
LAB_00217fb8:
    uVar5 = 0xfffffffd;
  }
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
LAB_00217fec:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar5;
}

