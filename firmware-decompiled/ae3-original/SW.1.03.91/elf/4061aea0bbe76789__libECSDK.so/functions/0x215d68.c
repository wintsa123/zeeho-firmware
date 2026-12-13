// 功能：C2PService：发送 CarCmds。
// rea decompile_all
// name: CarbitECSDK::C2PService::sendCarCmds
// address: 0x215d68
// body: available
// range: 0x215d68-0x216167 inclusive
// range: 0x2161e4-0x2161eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2161e8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::C2PService::sendCarCmds(CarbitECSDK::ECCarCmd const*, unsigned int,
   CarbitECSDK::ECCarCmdEFFECTType) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendCarCmds(C2PService *this,long param_1,uint param_2,int param_4)

{
  int iVar1;
  Value *pVVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  Value aVStack_78 [40];
  int local_50 [10];
  undefined1 *local_28;
  uint local_20;
  undefined1 auStack_18 [24];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
                    /* try { // try from 00215dc4 to 00215dc7 has its CatchHandler @ 002161dc */
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 00215dd4 to 00215deb has its CatchHandler @ 0021620c */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"cnt");
  Json::Value::Value((Value *)&local_28,param_2);
                    /* try { // try from 00215df4 to 00215df7 has its CatchHandler @ 00216208 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00215e0c to 00215e1f has its CatchHandler @ 0021620c */
  pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"type");
  Json::Value::Value((Value *)&local_28,param_4);
                    /* try { // try from 00215e28 to 00215e2b has its CatchHandler @ 002161f4 */
  Json::Value::operator=(pVVar2,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
  if (param_2 != 0) {
    puVar6 = (undefined8 *)(param_1 + 8);
    uVar7 = 0;
    do {
                    /* try { // try from 00215e68 to 00215e6b has its CatchHandler @ 0021620c */
      Json::Value::Value((Value *)local_50,0);
                    /* try { // try from 00215e74 to 00215e87 has its CatchHandler @ 002161ec */
      pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"FunId");
      Json::Value::Value((Value *)&local_28,(char *)*puVar6);
                    /* try { // try from 00215e90 to 00215e93 has its CatchHandler @ 002161d0 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00215ea4 to 00215eb7 has its CatchHandler @ 002161ec */
      pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"RegCmd");
      Json::Value::Value((Value *)&local_28,(char *)puVar6[1]);
                    /* try { // try from 00215ec0 to 00215ec3 has its CatchHandler @ 002161cc */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00215ed4 to 00215ee7 has its CatchHandler @ 002161ec */
      pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"PauseMusic");
      Json::Value::Value((Value *)&local_28,*(bool *)(puVar6 + 3));
                    /* try { // try from 00215ef0 to 00215ef3 has its CatchHandler @ 002161c8 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00215f08 to 00215f1b has its CatchHandler @ 002161ec */
      pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"responser");
      Json::Value::Value((Value *)&local_28,*(int *)((long)puVar6 + 0x1c));
                    /* try { // try from 00215f24 to 00215f27 has its CatchHandler @ 002161ac */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00215f3c to 00215f4f has its CatchHandler @ 002161ec */
      pVVar2 = (Value *)Json::Value::operator[]((Value *)local_50,"thresholdLevel");
      Json::Value::Value((Value *)&local_28,*(uint *)(puVar6 + 4));
                    /* try { // try from 00215f58 to 00215f5b has its CatchHandler @ 002161d8 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00215f70 to 00215f8b has its CatchHandler @ 002161ec */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"cmds");
      pVVar2 = (Value *)Json::Value::operator[](pVVar2,uVar7);
      Json::Value::Value((Value *)&local_28,(Value *)local_50);
                    /* try { // try from 00215f94 to 00215f97 has its CatchHandler @ 002161d4 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
      uVar7 = uVar7 + 1;
      Json::Value::~Value((Value *)local_50);
      puVar6 = puVar6 + 6;
    } while (uVar7 != param_2);
  }
                    /* try { // try from 00215fc0 to 00215fc3 has its CatchHandler @ 0021620c */
  Json::Value::toStyledString_abi_cxx11_(aVStack_78);
  pcVar4 = "C2PService";
  if (*(code **)(*(long *)this + 0x28) != getName) {
    pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
  }
                    /* try { // try from 00216000 to 0021615f has its CatchHandler @ 00216168 */
  ecLog(1,2,&DAT_003e7610,"[%s]sendCarCmds: car cmds is %s",pcVar4,local_28);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10470,local_28,local_20);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_50,(ABuffer *)(this + 0x40));
    if ((iVar1 == 0) && (uVar5 = 0, local_50[0] == 0x10471)) goto LAB_0021605c;
    pcVar4 = "C2PService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCarCmds: recv rlyCmd failed, rlyCmdType=0x%X\n",pcVar4,local_50[0]);
  }
  else if (*(code **)(*(long *)this + 0x28) == getName) {
    ecLog(1,4,"ERROR","[%s]sendCarCmds: sendCMD failed");
  }
  else {
    uVar3 = (**(code **)(*(long *)this + 0x28))(this);
    ecLog(1,4,"ERROR","[%s]sendCarCmds: sendCMD failed",uVar3);
  }
  uVar5 = 0xfffffffd;
LAB_0021605c:
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  Json::Value::~Value(aVStack_78);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar5;
}

