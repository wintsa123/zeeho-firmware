// 功能：C2PService：发送 BTCallData。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendBTCallData
// address: 0x21a050
// body: available
// range: 0x21a050-0x21a50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21a50c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0021a474) */
/* CarbitECSDK::C2PService::sendBTCallData(CarbitECSDK::ECBTCallDataType,
   CarbitECSDK::ECBTCallDataUploadState, CarbitECSDK::ECBTCallData*, unsigned char) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendBTCallData
          (C2PService *this,int param_2,int param_3,char *param_4,byte param_5)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  Value aVStack_a0 [40];
  Value aVStack_78 [40];
  int local_50 [10];
  undefined1 *local_28;
  uint local_20;
  undefined1 auStack_18 [24];
  
  if ((param_3 == 1) && (param_4 == (char *)0x0 || param_5 == 0)) {
    ecLog(1,4,"ERROR","[C2PService]sendBTCallData: param error");
    return 0xfffffffe;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
                    /* try { // try from 0021a0c8 to 0021a0cb has its CatchHandler @ 0021a560 */
  Json::Value::Value(aVStack_a0,0);
                    /* try { // try from 0021a0dc to 0021a0df has its CatchHandler @ 0021a558 */
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 0021a0ec to 0021a103 has its CatchHandler @ 0021a54c */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"state");
  Json::Value::Value((Value *)&local_28,param_3);
                    /* try { // try from 0021a10c to 0021a10f has its CatchHandler @ 0021a594 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0021a124 to 0021a137 has its CatchHandler @ 0021a54c */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"type");
  Json::Value::Value((Value *)&local_28,param_2);
                    /* try { // try from 0021a140 to 0021a143 has its CatchHandler @ 0021a554 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
  if (param_3 == 1) {
    if (param_5 != 0) {
      pcVar3 = param_4 + (ulong)(param_5 - 1) * 0xfc + 0xfc;
      do {
                    /* try { // try from 0021a1bc to 0021a1bf has its CatchHandler @ 0021a54c */
        Json::Value::Value((Value *)local_50,0);
                    /* try { // try from 0021a1c8 to 0021a1db has its CatchHandler @ 0021a5c0 */
        pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"name");
        Json::Value::Value((Value *)&local_28,param_4);
                    /* try { // try from 0021a1e4 to 0021a1e7 has its CatchHandler @ 0021a598 */
        Json::Value::operator=(pVVar2,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0021a1f8 to 0021a20b has its CatchHandler @ 0021a5c0 */
        pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"number");
        Json::Value::Value((Value *)&local_28,param_4 + 0x80);
                    /* try { // try from 0021a214 to 0021a217 has its CatchHandler @ 0021a5b4 */
        Json::Value::operator=(pVVar2,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0021a228 to 0021a23b has its CatchHandler @ 0021a5c0 */
        pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"location");
        Json::Value::Value((Value *)&local_28,param_4 + 0x9e);
                    /* try { // try from 0021a244 to 0021a247 has its CatchHandler @ 0021a5b8 */
        Json::Value::operator=(pVVar2,(Value *)&local_28);
        Json::Value::~Value((Value *)&local_28);
        if (param_2 == 1) {
                    /* try { // try from 0021a264 to 0021a277 has its CatchHandler @ 0021a5c0 */
          pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"dateTime");
          Json::Value::Value((Value *)&local_28,param_4 + 0xde);
                    /* try { // try from 0021a280 to 0021a283 has its CatchHandler @ 0021a5bc */
          Json::Value::operator=(pVVar2,(Value *)&local_28);
          Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0021a298 to 0021a2ab has its CatchHandler @ 0021a5c0 */
          pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"duration");
          Json::Value::Value((Value *)&local_28,*(uint *)(param_4 + 0xf4));
                    /* try { // try from 0021a2b4 to 0021a2b7 has its CatchHandler @ 0021a5cc */
          Json::Value::operator=(pVVar2,(Value *)&local_28);
          Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 0021a2cc to 0021a2df has its CatchHandler @ 0021a5c0 */
          pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"type");
          Json::Value::Value((Value *)&local_28,*(int *)(param_4 + 0xf8));
                    /* try { // try from 0021a2e8 to 0021a2eb has its CatchHandler @ 0021a5d0 */
          Json::Value::operator=(pVVar2,(Value *)&local_28);
          Json::Value::~Value((Value *)&local_28);
        }
                    /* try { // try from 0021a198 to 0021a19b has its CatchHandler @ 0021a5c0 */
        Json::Value::append(aVStack_78,(Value *)local_50);
        Json::Value::~Value((Value *)local_50);
        param_4 = param_4 + 0xfc;
      } while (param_4 != pcVar3);
    }
                    /* try { // try from 0021a304 to 0021a317 has its CatchHandler @ 0021a54c */
    pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"cnt");
    Json::Value::Value((Value *)&local_28,(uint)param_5);
                    /* try { // try from 0021a320 to 0021a323 has its CatchHandler @ 0021a590 */
    Json::Value::operator=(pVVar2,(Value *)&local_28);
    Json::Value::~Value((Value *)&local_28);
    if (param_2 == 1) {
                    /* try { // try from 0021a4a4 to 0021a4b7 has its CatchHandler @ 0021a54c */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"callRecords");
      Json::Value::Value((Value *)&local_28,aVStack_78);
                    /* try { // try from 0021a4c0 to 0021a4c3 has its CatchHandler @ 0021a510 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
    }
    else {
                    /* try { // try from 0021a340 to 0021a353 has its CatchHandler @ 0021a54c */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"phoneBook");
      Json::Value::Value((Value *)&local_28,aVStack_78);
                    /* try { // try from 0021a35c to 0021a35f has its CatchHandler @ 0021a5c8 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
    }
    Json::Value::~Value((Value *)&local_28);
  }
                    /* try { // try from 0021a370 to 0021a373 has its CatchHandler @ 0021a54c */
  Json::Value::toStyledString_abi_cxx11_(aVStack_a0);
                    /* try { // try from 0021a390 to 0021a46f has its CatchHandler @ 0021a56c */
  ecLog(1,4,"ERROR","[C2PService]sendBTCallData: sendCMD =%s",local_28);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x106c0,local_28,local_20);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_50,(ABuffer *)(this + 0x40));
    if (iVar1 == 0) {
      uVar4 = 0;
      if (local_50[0] == 0x106c1) goto LAB_0021a3fc;
      ecLog(1,4,"ERROR","[C2PService]sendBTCallData: recv wrong rly cmd=OX%X");
    }
    else {
                    /* try { // try from 0021a4dc to 0021a4df has its CatchHandler @ 0021a56c */
      ecLog(1,4,"ERROR","[C2PService]sendBTCallData: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendBTCallData: sendCMD failed");
  }
  uVar4 = 0xfffffffd;
LAB_0021a3fc:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_78);
  Json::Value::~Value(aVStack_a0);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar4;
}

