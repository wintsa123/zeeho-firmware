// 功能：功能未能确认；可见对 Json::Value::Value、Json::Reader::Reader 的调用。
// rea decompile_all
// name: FUN_0022ed5c
// address: 0x22ed5c
// body: available
// range: 0x22ed5c-0x22ed5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022ed5c(PXCService *param_1,long param_2,long param_3,ulong param_4)

{
  string *psVar1;
  char cVar2;
  int iVar3;
  Value *pVVar4;
  AEvent *this;
  code *pcVar5;
  char *pcVar6;
  undefined4 auStack_198 [3];
  undefined4 uStack_18c;
  string *psStack_188;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_180;
  undefined1 *apuStack_178 [2];
  undefined1 auStack_168 [16];
  undefined1 *apuStack_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
  Json::Reader::Reader(aRStack_110);
  uStack_18c = *(undefined4 *)(param_2 + 0xc);
  auStack_198[0] = 0x20281;
  iVar3 = CarbitECSDK::PXCService::sendCMD(param_1,(CmdBase *)auStack_198,(void *)0x0,0);
  if (iVar3 != 0) {
    pcVar6 = "P2CService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
      pcVar6 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleOTAFtpServerOpened: sendCMD failed, cmdType: 0x%X",pcVar6,0x20281);
  }
  apuStack_178[0] = auStack_168;
  FUN_0021f590((string *)apuStack_178,param_3,param_3 + (param_4 & 0xffffffff));
  cVar2 = Json::Reader::parse(aRStack_110,(string *)apuStack_178,aVStack_138,true);
  pcVar5 = *(code **)(*(long *)param_1 + 0x28);
  if (cVar2 == '\0') {
    pcVar6 = "P2CService";
    if (pcVar5 != CarbitECSDK::P2CService::getName) {
      pcVar6 = (char *)(*pcVar5)(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleFtpServerOpened: recv data not json format",pcVar6);
  }
  else {
    pcVar6 = "P2CService";
    if (pcVar5 != CarbitECSDK::P2CService::getName) {
      pcVar6 = (char *)(*pcVar5)(param_1);
    }
    ecLog(1,1,"DEBUG","[%s]handleOTAFtpServerOpened: result %s",pcVar6,apuStack_178[0]);
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"isOk");
    cVar2 = Json::Value::isBool(pVVar4);
    if (cVar2 != '\0') {
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"isOk");
      cVar2 = Json::Value::asBool(pVVar4);
      if (cVar2 != '\0') {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"dataPort");
        cVar2 = Json::Value::isInt(pVVar4);
        if (cVar2 != '\0') {
          pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"dataPort");
          Json::Value::asInt(pVVar4);
        }
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"ctrlPort");
        cVar2 = Json::Value::isInt(pVVar4);
        if (cVar2 != '\0') {
          pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"ctrlPort");
          Json::Value::asInt(pVVar4);
        }
      }
    }
    this = operator_new(200);
    CarbitECSDK::AEvent::AEvent(this,0x14,(AEventListner *)0x0,0);
    psStack_188 = (string *)this;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&p_Stack_180,this);
    psVar1 = psStack_188;
    apuStack_158[0] = auStack_148;
    FUN_0021f590(apuStack_158,"dataPort","");
    iVar3 = (int)apuStack_158;
    CarbitECSDK::AEvent::setInt32(psVar1,iVar3);
    if (apuStack_158[0] != auStack_148) {
      operator_delete(apuStack_158[0]);
    }
    psVar1 = psStack_188;
    apuStack_158[0] = auStack_148;
    FUN_0021f590(apuStack_158,"ctrlPort","");
    CarbitECSDK::AEvent::setInt32(psVar1,iVar3);
    if (apuStack_158[0] != auStack_148) {
      operator_delete(apuStack_158[0]);
    }
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
    CarbitECSDK::EventManager::postEvent
              (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
               (shared_ptr *)&psStack_188);
    if (p_Stack_180 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_180);
    }
  }
  if (apuStack_178[0] != auStack_168) {
    operator_delete(apuStack_178[0]);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

