// 功能：P2CService：处理 AppStatusForeground。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleAppStatusForeground
// address: 0x22c960
// body: available
// range: 0x22c960-0x22d24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleAppStatusForeground(CarbitECSDK::CmdBase&, void const*, unsigned
   int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleAppStatusForeground
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  AEvent *pAVar3;
  Value *pVVar4;
  char *pcVar5;
  undefined4 local_198 [3];
  undefined4 local_18c;
  AEvent *local_188;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_180;
  undefined1 *local_178 [2];
  undefined1 auStack_168 [16];
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  local_18c = *(undefined4 *)(param_1 + 0xc);
  local_198[0] = 0x20021;
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_198,(void *)0x0,0);
  if (iVar2 != 0) {
    pcVar5 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAppStatusForeground: sendCMD failed, cmdType: 0x%X",pcVar5,0x20021)
    ;
  }
  local_178[0] = auStack_168;
  FUN_0021f590(local_178,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 0022c9f0 to 0022c9ff has its CatchHandler @ 0022d324 */
  ecLog(1,1,"DEBUG","handleAppStatusForeground: %s",local_178[0]);
  Json::Reader::Reader(aRStack_110);
                    /* try { // try from 0022ca10 to 0022ca13 has its CatchHandler @ 0022d31c */
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0022ca18 to 0022ca1b has its CatchHandler @ 0022d314 */
  pAVar3 = operator_new(200);
                    /* try { // try from 0022ca2c to 0022ca2f has its CatchHandler @ 0022d300 */
  AEvent::AEvent(pAVar3,3,(AEventListner *)0x0,0);
  local_188 = pAVar3;
                    /* try { // try from 0022ca40 to 0022ca43 has its CatchHandler @ 0022d314 */
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_180,pAVar3);
  local_158[0] = auStack_148;
                    /* try { // try from 0022ca5c to 0022ca5f has its CatchHandler @ 0022d2f8 */
  FUN_0021f590((string *)local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 0022ca70 to 0022ca73 has its CatchHandler @ 0022d2f4 */
  cVar1 = Json::Reader::parse(aRStack_110,(string *)local_158,aVStack_138,true);
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
  iVar2 = (int)(string *)local_158;
  if (cVar1 != '\0') {
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mode");
    cVar1 = Json::Value::isInt(pVVar4);
    if (cVar1 != '\0') {
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mode");
      Json::Value::asInt(pVVar4);
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mode");
      Json::Value::asInt(pVVar4);
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mode");
      Json::Value::asInt(pVVar4);
    }
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"displayRotation");
    cVar1 = Json::Value::isInt(pVVar4);
    pAVar3 = local_188;
    if (cVar1 != '\0') {
      FUN_0021f670((string *)local_158,"displayRotation");
                    /* try { // try from 0022cbb4 to 0022cbcb has its CatchHandler @ 0022d2c8 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"displayRotation");
      Json::Value::asInt(pVVar4);
      AEvent::setInt32((string *)pAVar3,iVar2);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
    }
                    /* try { // try from 0022cbec to 0022cc0b has its CatchHandler @ 0022d2f8 */
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"width");
    cVar1 = Json::Value::isInt(pVVar4);
    pAVar3 = local_188;
    if (cVar1 != '\0') {
      FUN_0021f670((string *)local_158,"width");
                    /* try { // try from 0022cc14 to 0022cc2b has its CatchHandler @ 0022d2cc */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"width");
      Json::Value::asInt(pVVar4);
      AEvent::setInt32((string *)pAVar3,iVar2);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
    }
                    /* try { // try from 0022cc4c to 0022cc6b has its CatchHandler @ 0022d2f8 */
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"height");
    cVar1 = Json::Value::isInt(pVVar4);
    pAVar3 = local_188;
    if (cVar1 != '\0') {
      FUN_0021f670((string *)local_158,"height");
                    /* try { // try from 0022cc74 to 0022cc8b has its CatchHandler @ 0022d2c0 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"height");
      Json::Value::asInt(pVVar4);
      AEvent::setInt32((string *)pAVar3,iVar2);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
    }
                    /* try { // try from 0022ccac to 0022cccb has its CatchHandler @ 0022d2f8 */
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"enableAOAHid");
    cVar1 = Json::Value::isBool(pVVar4);
    pAVar3 = local_188;
    if (cVar1 != '\0') {
      FUN_0021f670((string *)local_158,"enableAOAHid");
                    /* try { // try from 0022ccd4 to 0022cceb has its CatchHandler @ 0022d2c4 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"enableAOAHid");
      Json::Value::asBool(pVVar4);
      AEvent::setInt32((string *)pAVar3,iVar2);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
    }
                    /* try { // try from 0022cd0c to 0022cd2b has its CatchHandler @ 0022d2f8 */
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"enableAccessibility");
    cVar1 = Json::Value::isBool(pVVar4);
    pAVar3 = local_188;
    if (cVar1 != '\0') {
      FUN_0021f670((string *)local_158,"enableAccessibility");
                    /* try { // try from 0022cd34 to 0022cd4b has its CatchHandler @ 0022d330 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"enableAccessibility");
      Json::Value::asBool(pVVar4);
      AEvent::setInt32((string *)pAVar3,iVar2);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
    }
                    /* try { // try from 0022cd6c to 0022cdcf has its CatchHandler @ 0022d2f8 */
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
    cVar1 = Json::Value::isObject(pVVar4);
    if (cVar1 != '\0') {
                    /* try { // try from 0022ce30 to 0022ce5f has its CatchHandler @ 0022d2f8 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
      pVVar4 = (Value *)Json::Value::operator[](pVVar4,"x");
      cVar1 = Json::Value::isInt(pVVar4);
      pAVar3 = local_188;
      if (cVar1 != '\0') {
        FUN_0021f670((string *)local_158,"mirrorOverlayPosX");
                    /* try { // try from 0022ce68 to 0022ce8b has its CatchHandler @ 0022d2b4 */
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"x");
        Json::Value::asInt(pVVar4);
        AEvent::setInt32((string *)pAVar3,iVar2);
        if (local_158[0] != auStack_148) {
          operator_delete(local_158[0]);
        }
      }
                    /* try { // try from 0022cea8 to 0022ced7 has its CatchHandler @ 0022d2f8 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
      pVVar4 = (Value *)Json::Value::operator[](pVVar4,"y");
      cVar1 = Json::Value::isInt(pVVar4);
      pAVar3 = local_188;
      if (cVar1 != '\0') {
        FUN_0021f670((string *)local_158,"mirrorOverlayPosY");
                    /* try { // try from 0022cee0 to 0022cf03 has its CatchHandler @ 0022d2b0 */
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"y");
        Json::Value::asInt(pVVar4);
        AEvent::setInt32((string *)pAVar3,iVar2);
        if (local_158[0] != auStack_148) {
          operator_delete(local_158[0]);
        }
      }
                    /* try { // try from 0022cf20 to 0022cf4b has its CatchHandler @ 0022d2f8 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
      pVVar4 = (Value *)Json::Value::operator[](pVVar4,"width");
      cVar1 = Json::Value::isInt(pVVar4);
      pAVar3 = local_188;
      if (cVar1 != '\0') {
        FUN_0021f670((string *)local_158,"mirrorOverlayPosW");
                    /* try { // try from 0022cf54 to 0022cf73 has its CatchHandler @ 0022d2bc */
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"width");
        Json::Value::asInt(pVVar4);
        AEvent::setInt32((string *)pAVar3,iVar2);
        if (local_158[0] != auStack_148) {
          operator_delete(local_158[0]);
        }
      }
                    /* try { // try from 0022cf90 to 0022cfbb has its CatchHandler @ 0022d2f8 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
      pVVar4 = (Value *)Json::Value::operator[](pVVar4,"height");
      cVar1 = Json::Value::isInt(pVVar4);
      pAVar3 = local_188;
      if (cVar1 != '\0') {
        FUN_0021f670((string *)local_158,"mirrorOverlayPosH");
                    /* try { // try from 0022cfc4 to 0022cfe3 has its CatchHandler @ 0022d2b8 */
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"height");
        Json::Value::asInt(pVVar4);
        AEvent::setInt32((string *)pAVar3,iVar2);
        if (local_158[0] != auStack_148) {
          operator_delete(local_158[0]);
        }
      }
                    /* try { // try from 0022d000 to 0022d05f has its CatchHandler @ 0022d2f8 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
      pVVar4 = (Value *)Json::Value::operator[](pVVar4,"uncoveredArea");
      cVar1 = Json::Value::isObject(pVVar4);
      if (cVar1 != '\0') {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"uncoveredArea");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"x");
        cVar1 = Json::Value::isInt(pVVar4);
        pAVar3 = local_188;
        if (cVar1 != '\0') {
          FUN_0021f670((string *)local_158,"uncoveredAreaX");
                    /* try { // try from 0022d068 to 0022d093 has its CatchHandler @ 0022d250 */
          pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
          pVVar4 = (Value *)Json::Value::operator[](pVVar4,"uncoveredArea");
          pVVar4 = (Value *)Json::Value::operator[](pVVar4,"x");
          Json::Value::asInt(pVVar4);
          AEvent::setInt32((string *)pAVar3,iVar2);
          if (local_158[0] != auStack_148) {
            operator_delete(local_158[0]);
          }
        }
                    /* try { // try from 0022d0b0 to 0022d0eb has its CatchHandler @ 0022d2f8 */
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"uncoveredArea");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"y");
        cVar1 = Json::Value::isInt(pVVar4);
        pAVar3 = local_188;
        if (cVar1 != '\0') {
          FUN_0021f670((string *)local_158,"uncoveredAreaY");
                    /* try { // try from 0022d0f4 to 0022d11f has its CatchHandler @ 0022d2ac */
          pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
          pVVar4 = (Value *)Json::Value::operator[](pVVar4,"uncoveredArea");
          pVVar4 = (Value *)Json::Value::operator[](pVVar4,"y");
          Json::Value::asInt(pVVar4);
          AEvent::setInt32((string *)pAVar3,iVar2);
          if (local_158[0] != auStack_148) {
            operator_delete(local_158[0]);
          }
        }
                    /* try { // try from 0022d13c to 0022d173 has its CatchHandler @ 0022d2f8 */
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"uncoveredArea");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"width");
        cVar1 = Json::Value::isInt(pVVar4);
        pAVar3 = local_188;
        if (cVar1 != '\0') {
          FUN_0021f670((string *)local_158,"uncoveredAreaW");
                    /* try { // try from 0022d17c to 0022d1a3 has its CatchHandler @ 0022d2a8 */
          pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
          pVVar4 = (Value *)Json::Value::operator[](pVVar4,"uncoveredArea");
          pVVar4 = (Value *)Json::Value::operator[](pVVar4,"width");
          Json::Value::asInt(pVVar4);
          AEvent::setInt32((string *)pAVar3,iVar2);
          if (local_158[0] != auStack_148) {
            operator_delete(local_158[0]);
          }
        }
                    /* try { // try from 0022d1c0 to 0022d1f3 has its CatchHandler @ 0022d2f8 */
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"uncoveredArea");
        pVVar4 = (Value *)Json::Value::operator[](pVVar4,"height");
        cVar1 = Json::Value::isInt(pVVar4);
        pAVar3 = local_188;
        if (cVar1 != '\0') {
          FUN_0021f670((string *)local_158,"uncoveredAreaH");
                    /* try { // try from 0022d1fc to 0022d223 has its CatchHandler @ 0022d2a4 */
          pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"mirrorOverlayPos");
          pVVar4 = (Value *)Json::Value::operator[](pVVar4,"uncoveredArea");
          pVVar4 = (Value *)Json::Value::operator[](pVVar4,"height");
          Json::Value::asInt(pVVar4);
          AEvent::setInt32((string *)pAVar3,iVar2);
          if (local_158[0] != auStack_148) {
            operator_delete(local_158[0]);
          }
        }
      }
    }
  }
  pAVar3 = local_188;
  local_158[0] = auStack_148;
                    /* try { // try from 0022cab8 to 0022cabb has its CatchHandler @ 0022d2f8 */
  FUN_0021f590((string *)local_158,"status","");
                    /* try { // try from 0022cac8 to 0022cacb has its CatchHandler @ 0022d2d0 */
  AEvent::setInt32((string *)pAVar3,iVar2);
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
                    /* try { // try from 0022caf0 to 0022cbab has its CatchHandler @ 0022d2f8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_188);
  if (local_180 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_180);
  }
  Json::Value::~Value(aVStack_138);
  Json::Reader::~Reader(aRStack_110);
  if (local_178[0] != auStack_168) {
    operator_delete(local_178[0]);
  }
  return 0;
}

