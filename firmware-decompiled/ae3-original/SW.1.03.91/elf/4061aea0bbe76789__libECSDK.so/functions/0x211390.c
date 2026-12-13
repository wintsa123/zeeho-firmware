// 功能：C2PService：发送 GpsSatelliteStatus。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendGpsSatelliteStatus
// address: 0x211390
// body: available
// range: 0x211390-0x211867 inclusive
// range: 0x21190c-0x211917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x211914 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendGpsSatelliteStatus(int, int, int const*, int, int const*, int, bool
   const*, int, float const*, int, float const*, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendGpsSatelliteStatus
          (C2PService *this,int param_1,int param_2,int *param_3,int param_4,int *param_5,
          int param_6,bool *param_7,int param_8,float *param_9,int param_10,float *param_11,
          int param_12)

{
  int *piVar1;
  float *pfVar2;
  bool *pbVar3;
  int iVar4;
  Value *pVVar5;
  char *pcVar6;
  undefined4 uVar7;
  int local_88 [4];
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *local_28;
  uint local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
                    /* try { // try from 002113f4 to 002113f7 has its CatchHandler @ 00211900 */
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 00211408 to 0021140b has its CatchHandler @ 002118e0 */
  Json::Value::Value(aVStack_50,0);
                    /* try { // try from 00211418 to 0021142f has its CatchHandler @ 002118d8 */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_78,"numSatInUse");
  Json::Value::Value((Value *)&local_28,param_1);
                    /* try { // try from 00211438 to 0021143b has its CatchHandler @ 002118d4 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00211450 to 00211463 has its CatchHandler @ 002118d8 */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_78,"numSatVisible");
  Json::Value::Value((Value *)&local_28,param_2);
                    /* try { // try from 0021146c to 0021146f has its CatchHandler @ 002118d0 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
  if (0 < param_4) {
    piVar1 = param_3 + (ulong)(param_4 - 1) + 1;
    do {
                    /* try { // try from 00211498 to 0021149b has its CatchHandler @ 002118d8 */
      Json::Value::Value((Value *)&local_28,*param_3);
                    /* try { // try from 002114a4 to 002114a7 has its CatchHandler @ 002118cc */
      Json::Value::append(aVStack_50,(Value *)&local_28);
      param_3 = param_3 + 1;
      Json::Value::~Value((Value *)&local_28);
    } while (param_3 != piVar1);
  }
                    /* try { // try from 002114c8 to 002114db has its CatchHandler @ 002118d8 */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_78,"prnData");
  Json::Value::Value((Value *)&local_28,aVStack_50);
                    /* try { // try from 002114e4 to 002114e7 has its CatchHandler @ 002118c8 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002114f4 to 0021151b has its CatchHandler @ 002118d8 */
  Json::Value::clear(aVStack_50);
  if (0 < param_6) {
    piVar1 = param_5 + (ulong)(param_6 - 1) + 1;
    do {
      Json::Value::Value((Value *)&local_28,*param_5);
                    /* try { // try from 00211524 to 00211527 has its CatchHandler @ 002118c4 */
      Json::Value::append(aVStack_50,(Value *)&local_28);
      param_5 = param_5 + 1;
      Json::Value::~Value((Value *)&local_28);
    } while (param_5 != piVar1);
  }
                    /* try { // try from 00211548 to 0021155b has its CatchHandler @ 002118d8 */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_78,"snrDBData");
  Json::Value::Value((Value *)&local_28,aVStack_50);
                    /* try { // try from 00211564 to 00211567 has its CatchHandler @ 002118b0 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00211574 to 002115a3 has its CatchHandler @ 002118d8 */
  Json::Value::clear(aVStack_50);
  if (0 < param_8) {
    pbVar3 = param_7 + (ulong)(param_8 - 1) + 1;
    do {
      Json::Value::Value((Value *)&local_28,*param_7);
                    /* try { // try from 002115ac to 002115af has its CatchHandler @ 002118f4 */
      Json::Value::append(aVStack_50,(Value *)&local_28);
      param_7 = param_7 + 1;
      Json::Value::~Value((Value *)&local_28);
    } while (param_7 != pbVar3);
  }
                    /* try { // try from 002115d0 to 002115e3 has its CatchHandler @ 002118d8 */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_78,"usedInFix");
  Json::Value::Value((Value *)&local_28,aVStack_50);
                    /* try { // try from 002115ec to 002115ef has its CatchHandler @ 002118f0 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 002115fc to 0021162f has its CatchHandler @ 002118d8 */
  Json::Value::clear(aVStack_50);
  if (0 < param_10) {
    pfVar2 = param_9 + (ulong)(param_10 - 1) + 1;
    do {
      Json::Value::Value((Value *)&local_28,(double)*param_9);
                    /* try { // try from 00211638 to 0021163b has its CatchHandler @ 002118ec */
      Json::Value::append(aVStack_50,(Value *)&local_28);
      param_9 = param_9 + 1;
      Json::Value::~Value((Value *)&local_28);
    } while (pfVar2 != param_9);
  }
                    /* try { // try from 0021165c to 0021166f has its CatchHandler @ 002118d8 */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_78,"azimuthsData");
  Json::Value::Value((Value *)&local_28,aVStack_50);
                    /* try { // try from 00211678 to 0021167b has its CatchHandler @ 002118e8 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00211688 to 002116b7 has its CatchHandler @ 002118d8 */
  Json::Value::clear(aVStack_50);
  if (0 < param_12) {
    pfVar2 = param_11 + (ulong)(param_12 - 1) + 1;
    do {
      Json::Value::Value((Value *)&local_28,(double)*param_11);
                    /* try { // try from 002116c0 to 002116c3 has its CatchHandler @ 002118fc */
      Json::Value::append(aVStack_50,(Value *)&local_28);
      param_11 = param_11 + 1;
      Json::Value::~Value((Value *)&local_28);
    } while (pfVar2 != param_11);
  }
                    /* try { // try from 002116e4 to 002116f7 has its CatchHandler @ 002118d8 */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_78,"elevationData");
  Json::Value::Value((Value *)&local_28,aVStack_50);
                    /* try { // try from 00211700 to 00211703 has its CatchHandler @ 002118f8 */
  Json::Value::operator=(pVVar5,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00211714 to 00211717 has its CatchHandler @ 002118d8 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_78);
                    /* try { // try from 0021172c to 0021185f has its CatchHandler @ 00211868 */
  iVar4 = PXCService::sendCMD((PXCService *)this,0x10290,local_28,local_20);
  if (iVar4 == 0) {
    iVar4 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_88,(ABuffer *)(this + 0x40));
    if ((iVar4 == 0) && (uVar7 = 0, local_88[0] == 0x10291)) goto LAB_00211780;
    pcVar6 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendGpsSatelliteStatus: recv rlyCmd failed",pcVar6);
  }
  else {
    pcVar6 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendGpsSatelliteStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar6
          ,0x10290,CONCAT44(uStack_1c,local_20));
  }
  uVar7 = 0xfffffffd;
LAB_00211780:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar7;
}

