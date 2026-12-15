// 功能：功能未能确认；可见对 CarbitECSDK::PXCService::sendCMD、ecLog 的调用。
// rea decompile_all
// name: FUN_00222fe4
// address: 0x222fe4
// body: available
// range: 0x222fe4-0x222fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00222fe4(PXCService *param_1,long param_2,long param_3,uint param_4)

{
  string *psVar1;
  char cVar2;
  int iVar3;
  Value *pVVar4;
  undefined1 auStack_180 [8];
  undefined4 auStack_178 [3];
  undefined4 uStack_16c;
  string *psStack_168;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_160;
  undefined1 *apuStack_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  uStack_16c = *(undefined4 *)(param_2 + 0xc);
  auStack_178[0] = 0x20401;
  iVar3 = CarbitECSDK::PXCService::sendCMD(param_1,(CmdBase *)auStack_178,(void *)0x0,0);
  if (iVar3 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleAppPageStatus: sendCMD failed, cmdType: 0x%X",0x20401);
  }
  Json::Reader::Reader(aRStack_110);
  Json::Value::Value(aVStack_138,0);
  apuStack_158[0] = auStack_148;
  FUN_0021f590((string *)apuStack_158,param_3,param_3 + (ulong)param_4);
  cVar2 = Json::Reader::parse(aRStack_110,(string *)apuStack_158,aVStack_138,true);
  if (apuStack_158[0] != auStack_148) {
    operator_delete(apuStack_158[0]);
  }
  if (cVar2 != '\0') {
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"page");
    cVar2 = Json::Value::isInt(pVVar4);
    if (cVar2 != '\0') {
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"page");
      Json::Value::asInt(pVVar4);
      apuStack_158[0] = (undefined1 *)CONCAT44(apuStack_158[0]._4_4_,0x28);
      FUN_0021f4f8((shared_ptr *)&psStack_168,auStack_180,(string *)apuStack_158);
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"status");
      cVar2 = Json::Value::isInt(pVVar4);
      if (cVar2 != '\0') {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"status");
        Json::Value::asInt(pVVar4);
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"type");
      cVar2 = Json::Value::isInt(pVVar4);
      if (cVar2 != '\0') {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"type");
        Json::Value::asInt(pVVar4);
      }
      psVar1 = psStack_168;
      FUN_0021f670((string *)apuStack_158,&DAT_003f2218);
      iVar3 = (int)(string *)apuStack_158;
      CarbitECSDK::AEvent::setInt32(psVar1,iVar3);
      if (apuStack_158[0] != auStack_148) {
        operator_delete(apuStack_158[0]);
      }
      psVar1 = psStack_168;
      FUN_0021f670((string *)apuStack_158,"status");
      CarbitECSDK::AEvent::setInt32(psVar1,iVar3);
      if (apuStack_158[0] != auStack_148) {
        operator_delete(apuStack_158[0]);
      }
      apuStack_158[0] = auStack_148;
      FUN_0021f590((string *)apuStack_158,&DAT_003f0e58,&DAT_003f0e5c);
      CarbitECSDK::AEvent::setInt32(psStack_168,iVar3);
      if (apuStack_158[0] != auStack_148) {
        operator_delete(apuStack_158[0]);
      }
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
      CarbitECSDK::EventManager::postEvent
                (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,
                 (shared_ptr *)&psStack_168);
      if (p_Stack_160 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_160);
      }
    }
  }
  Json::Value::~Value(aVStack_138);
  Json::Reader::~Reader(aRStack_110);
  return 0;
}

