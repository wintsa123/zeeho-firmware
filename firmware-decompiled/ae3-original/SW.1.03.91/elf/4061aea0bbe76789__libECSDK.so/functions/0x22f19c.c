// 功能：功能未能确认；可见对 CarbitECSDK::PXCService::sendCMD、ecLog 的调用。
// rea decompile_all
// name: FUN_0022f19c
// address: 0x22f19c
// body: available
// range: 0x22f19c-0x22f19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022f19c(PXCService *param_1,long param_2,long param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  AEvent *pAVar3;
  Value *pVVar4;
  char *pcVar5;
  undefined4 auStack_178 [3];
  undefined4 uStack_16c;
  AEvent *pAStack_168;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_160;
  undefined1 *apuStack_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  uStack_16c = *(undefined4 *)(param_2 + 0xc);
  auStack_178[0] = 0x20311;
  iVar2 = CarbitECSDK::PXCService::sendCMD(param_1,(CmdBase *)auStack_178,(void *)0x0,0);
  if (iVar2 != 0) {
    pcVar5 = "P2CService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
      pcVar5 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleTalkieStatus: sendCMD failed, cmdType: 0x%X",pcVar5,0x20311);
  }
  Json::Value::Value(aVStack_138,0);
  Json::Reader::Reader(aRStack_110);
  apuStack_158[0] = auStack_148;
  FUN_0021f590((string *)apuStack_158,param_3,param_3 + (ulong)param_4);
  cVar1 = Json::Reader::parse(aRStack_110,(string *)apuStack_158,aVStack_138,true);
  if (apuStack_158[0] != auStack_148) {
    operator_delete(apuStack_158[0]);
  }
  if (cVar1 == '\0') goto LAB_0022f2c8;
  pAVar3 = operator_new(200);
  CarbitECSDK::AEvent::AEvent(pAVar3,3,(AEventListner *)0x0,0);
  pAStack_168 = pAVar3;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_160,pAVar3);
  pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"islogin");
  cVar1 = Json::Value::isBool(pVVar4);
  iVar2 = (int)(string *)apuStack_158;
  if (cVar1 == '\0') {
LAB_0022f2a0:
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"ismute");
    cVar1 = Json::Value::isBool(pVVar4);
    if (cVar1 != '\0') {
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"ismute");
      cVar1 = Json::Value::asBool(pVVar4);
      pAVar3 = pAStack_168;
      if (cVar1 == '\0') {
        FUN_0021f670((string *)apuStack_158,"status");
        CarbitECSDK::AEvent::setInt32((string *)pAVar3,iVar2);
      }
      else {
        FUN_0021f670((string *)apuStack_158,"status");
        CarbitECSDK::AEvent::setInt32((string *)pAVar3,iVar2);
      }
      goto LAB_0022f32c;
    }
  }
  else {
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"islogin");
    cVar1 = Json::Value::asBool(pVVar4);
    pAVar3 = pAStack_168;
    if (cVar1 != '\0') goto LAB_0022f2a0;
    FUN_0021f670((string *)apuStack_158,"status");
    CarbitECSDK::AEvent::setInt32((string *)pAVar3,iVar2);
LAB_0022f32c:
    if (apuStack_158[0] != auStack_148) {
      operator_delete(apuStack_158[0]);
    }
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
    CarbitECSDK::EventManager::postEvent
              (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
               (shared_ptr *)&pAStack_168);
  }
  if (p_Stack_160 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_160);
  }
LAB_0022f2c8:
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

