// 功能：P2CService：处理 TalkieStatus。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleTalkieStatus
// address: 0x22f1a0
// body: available
// range: 0x22f1a0-0x22f41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleTalkieStatus(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleTalkieStatus
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  AEvent *pAVar3;
  Value *pVVar4;
  char *pcVar5;
  undefined4 local_178 [3];
  undefined4 local_16c;
  AEvent *local_168;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_160;
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  local_16c = *(undefined4 *)(param_1 + 0xc);
  local_178[0] = 0x20311;
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_178,(void *)0x0,0);
  if (iVar2 != 0) {
    pcVar5 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleTalkieStatus: sendCMD failed, cmdType: 0x%X",pcVar5,0x20311);
  }
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0022f200 to 0022f203 has its CatchHandler @ 0022f49c */
  Json::Reader::Reader(aRStack_110);
  local_158[0] = auStack_148;
                    /* try { // try from 0022f21c to 0022f21f has its CatchHandler @ 0022f494 */
  FUN_0021f590((string *)local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 0022f230 to 0022f233 has its CatchHandler @ 0022f474 */
  cVar1 = Json::Reader::parse(aRStack_110,(string *)local_158,aVStack_138,true);
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
  if (cVar1 == '\0') goto LAB_0022f2c8;
                    /* try { // try from 0022f258 to 0022f25b has its CatchHandler @ 0022f494 */
  pAVar3 = operator_new(200);
                    /* try { // try from 0022f26c to 0022f26f has its CatchHandler @ 0022f464 */
  AEvent::AEvent(pAVar3,3,(AEventListner *)0x0,0);
  local_168 = pAVar3;
                    /* try { // try from 0022f280 to 0022f283 has its CatchHandler @ 0022f494 */
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_160,pAVar3);
                    /* try { // try from 0022f290 to 0022f31b has its CatchHandler @ 0022f45c */
  pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"islogin");
  cVar1 = Json::Value::isBool(pVVar4);
  iVar2 = (int)(string *)local_158;
  if (cVar1 == '\0') {
LAB_0022f2a0:
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"ismute");
    cVar1 = Json::Value::isBool(pVVar4);
    if (cVar1 != '\0') {
                    /* try { // try from 0022f3bc to 0022f3df has its CatchHandler @ 0022f45c */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"ismute");
      cVar1 = Json::Value::asBool(pVVar4);
      pAVar3 = local_168;
      if (cVar1 == '\0') {
                    /* try { // try from 0022f404 to 0022f407 has its CatchHandler @ 0022f45c */
        FUN_0021f670((string *)local_158,"status");
                    /* try { // try from 0022f414 to 0022f417 has its CatchHandler @ 0022f4a4 */
        AEvent::setInt32((string *)pAVar3,iVar2);
      }
      else {
        FUN_0021f670((string *)local_158,"status");
                    /* try { // try from 0022f3ec to 0022f3ef has its CatchHandler @ 0022f4c8 */
        AEvent::setInt32((string *)pAVar3,iVar2);
      }
      goto LAB_0022f32c;
    }
  }
  else {
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"islogin");
    cVar1 = Json::Value::asBool(pVVar4);
    pAVar3 = local_168;
    if (cVar1 != '\0') goto LAB_0022f2a0;
    FUN_0021f670((string *)local_158,"status");
                    /* try { // try from 0022f328 to 0022f32b has its CatchHandler @ 0022f41c */
    AEvent::setInt32((string *)pAVar3,iVar2);
LAB_0022f32c:
    if (local_158[0] != auStack_148) {
      operator_delete(local_158[0]);
    }
                    /* try { // try from 0022f350 to 0022f367 has its CatchHandler @ 0022f45c */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_168);
  }
  if (local_160 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_160);
  }
LAB_0022f2c8:
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

