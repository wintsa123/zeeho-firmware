// 功能：P2CService：处理 VRStatus。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleVRStatus
// address: 0x22e298
// body: available
// range: 0x22e298-0x22e567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleVRStatus(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleVRStatus
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  Value *pVVar3;
  AEvent *pAVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_198 [3];
  undefined4 local_18c;
  AEvent *local_188;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_180;
  undefined1 *local_178;
  long local_170;
  undefined1 auStack_168 [16];
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0022e2d8 to 0022e2db has its CatchHandler @ 0022e600 */
  Json::Reader::Reader(aRStack_110);
  local_18c = *(undefined4 *)(param_1 + 0xc);
  local_198[0] = 0x201f1;
                    /* try { // try from 0022e300 to 0022e367 has its CatchHandler @ 0022e5f8 */
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_198,(void *)0x0,0);
  if (iVar2 != 0) {
    pcVar6 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 0022e4e8 to 0022e4eb has its CatchHandler @ 0022e5f8 */
      pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleVRStatus: sendCMD failed, cmdType: 0x%X",pcVar6,0x201f1);
  }
  local_158[0] = auStack_148;
  FUN_0021f590((string *)local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 0022e378 to 0022e37b has its CatchHandler @ 0022e608 */
  cVar1 = Json::Reader::parse(aRStack_110,(string *)local_158,aVStack_138,true);
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
  if (cVar1 == '\0') goto LAB_0022e3b8;
                    /* try { // try from 0022e3a8 to 0022e413 has its CatchHandler @ 0022e5f8 */
  pVVar3 = (Value *)Json::Value::operator[](aVStack_138,"status");
  cVar1 = Json::Value::isBool(pVVar3);
  if (cVar1 == '\0') goto LAB_0022e3b8;
  pVVar3 = (Value *)Json::Value::operator[](aVStack_138,"status");
  cVar1 = Json::Value::asBool(pVVar3);
  Json::Value::operator[](aVStack_138,"source");
  Json::Value::asString_abi_cxx11_();
                    /* try { // try from 0022e418 to 0022e41b has its CatchHandler @ 0022e5f0 */
  pAVar4 = operator_new(200);
                    /* try { // try from 0022e42c to 0022e42f has its CatchHandler @ 0022e5e0 */
  AEvent::AEvent(pAVar4,3,(AEventListner *)0x0,0);
  local_188 = pAVar4;
                    /* try { // try from 0022e440 to 0022e443 has its CatchHandler @ 0022e5f0 */
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_180,pAVar4);
  iVar2 = std::__cxx11::string::compare((string *)&local_178,"VR");
  pAVar4 = local_188;
  iVar5 = (int)(string *)local_158;
  if ((iVar2 == 0) || (local_170 == 0)) {
    if (cVar1 == '\0') {
                    /* try { // try from 0022e4fc to 0022e4ff has its CatchHandler @ 0022e630 */
      FUN_0021f670((string *)local_158,"status");
                    /* try { // try from 0022e50c to 0022e50f has its CatchHandler @ 0022e628 */
      AEvent::setInt32((string *)pAVar4,iVar5);
    }
    else {
                    /* try { // try from 0022e470 to 0022e473 has its CatchHandler @ 0022e630 */
      FUN_0021f670((string *)local_158,"status");
                    /* try { // try from 0022e480 to 0022e483 has its CatchHandler @ 0022e62c */
      AEvent::setInt32((string *)pAVar4,iVar5);
    }
LAB_0022e484:
    if (local_158[0] != auStack_148) {
      operator_delete(local_158[0]);
    }
  }
  else {
    iVar2 = std::__cxx11::string::compare((string *)&local_178,"IM");
    pAVar4 = local_188;
    if (iVar2 == 0) {
      if (cVar1 == '\0') {
                    /* try { // try from 0022e550 to 0022e553 has its CatchHandler @ 0022e630 */
        FUN_0021f670((string *)local_158,"status");
                    /* try { // try from 0022e560 to 0022e563 has its CatchHandler @ 0022e5bc */
        AEvent::setInt32((string *)pAVar4,iVar5);
      }
      else {
                    /* try { // try from 0022e538 to 0022e53b has its CatchHandler @ 0022e630 */
        FUN_0021f670((string *)local_158,"status");
                    /* try { // try from 0022e548 to 0022e54b has its CatchHandler @ 0022e568 */
        AEvent::setInt32((string *)pAVar4,iVar5);
      }
      goto LAB_0022e484;
    }
  }
                    /* try { // try from 0022e4a8 to 0022e4bf has its CatchHandler @ 0022e630 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_188);
  if (local_180 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_180);
  }
  if (local_178 != auStack_168) {
    operator_delete(local_178);
  }
LAB_0022e3b8:
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

