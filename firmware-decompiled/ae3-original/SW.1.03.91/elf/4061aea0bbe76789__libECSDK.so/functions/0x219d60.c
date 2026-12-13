// 功能：C2PService：发送 RequestInstallPage。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendRequestInstallPage
// address: 0x219d60
// body: available
// range: 0x219d60-0x219fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x219fcc to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendRequestInstallPage(int, int*, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendRequestInstallPage
          (C2PService *this,int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  Value *pVVar3;
  undefined4 uVar4;
  int local_88 [4];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *local_28;
  uint local_20;
  undefined1 auStack_18 [24];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
                    /* try { // try from 00219db4 to 00219db7 has its CatchHandler @ 0021a018 */
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 00219dc4 to 00219dc7 has its CatchHandler @ 00219fd0 */
  Json::Value::Value(aVStack_50,0);
  if (param_3 == 0) {
                    /* try { // try from 00219f8c to 00219f8f has its CatchHandler @ 0021a048 */
    Json::Value::Value((Value *)&local_28,0);
                    /* try { // try from 00219f98 to 00219f9b has its CatchHandler @ 0021a044 */
    Json::Value::append(aVStack_50,(Value *)&local_28);
    Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00219fa8 to 00219fab has its CatchHandler @ 0021a048 */
    Json::Value::clear(aVStack_50);
  }
  else if (0 < param_3) {
    piVar1 = param_2 + (ulong)(param_3 - 1) + 1;
    do {
                    /* try { // try from 00219df0 to 00219df3 has its CatchHandler @ 0021a048 */
      Json::Value::Value((Value *)&local_28,*param_2);
                    /* try { // try from 00219dfc to 00219dff has its CatchHandler @ 0021a014 */
      Json::Value::append(aVStack_50,(Value *)&local_28);
      param_2 = param_2 + 1;
      Json::Value::~Value((Value *)&local_28);
    } while (param_2 != piVar1);
  }
                    /* try { // try from 00219e20 to 00219e37 has its CatchHandler @ 0021a048 */
  pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"action");
  Json::Value::Value((Value *)&local_28,param_1);
                    /* try { // try from 00219e40 to 00219e43 has its CatchHandler @ 0021a010 */
  Json::Value::operator=(pVVar3,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00219e58 to 00219e6b has its CatchHandler @ 0021a048 */
  pVVar3 = (Value *)Json::Value::operator[](aVStack_78,"page");
  Json::Value::Value((Value *)&local_28,aVStack_50);
                    /* try { // try from 00219e74 to 00219e77 has its CatchHandler @ 00219ff4 */
  Json::Value::operator=(pVVar3,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00219e88 to 00219e8b has its CatchHandler @ 0021a048 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_78);
                    /* try { // try from 00219ea8 to 00219f7b has its CatchHandler @ 0021a020 */
  ecLog(1,4,"ERROR","[C2PService]sendRequestInstallPage: sendCMD =%s",local_28);
  iVar2 = PXCService::sendCMD((PXCService *)this,0x106b0,local_28,local_20);
  if (iVar2 == 0) {
    iVar2 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_88,(ABuffer *)(this + 0x40));
    if (iVar2 == 0) {
      uVar4 = 0;
      if (local_88[0] == 0x106b1) goto LAB_00219ee4;
      ecLog(1,4,"ERROR","[C2PService]sendRequestInstallPage: recv wrong rly cmd=OX%X");
    }
    else {
                    /* try { // try from 00219fc4 to 00219fc7 has its CatchHandler @ 0021a020 */
      ecLog(1,4,"ERROR","[C2PService]sendRequestInstallPage: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendRequestInstallPage: sendCMD failed");
  }
  uVar4 = 0xfffffffd;
LAB_00219ee4:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar4;
}

