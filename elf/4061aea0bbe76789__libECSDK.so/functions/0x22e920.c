// 功能：P2CService：处理 FtpServerOpened。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleFtpServerOpened
// address: 0x22e920
// body: available
// range: 0x22e920-0x22ec9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleFtpServerOpened(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined8 __thiscall
CarbitECSDK::P2CService::handleFtpServerOpened
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  string *psVar1;
  char cVar2;
  int iVar3;
  Value *pVVar4;
  AEvent *this_00;
  code *pcVar5;
  char *pcVar6;
  undefined4 local_198 [3];
  undefined4 local_18c;
  string *local_188;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_180;
  undefined1 *local_178 [2];
  undefined1 auStack_168 [16];
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0022e960 to 0022e963 has its CatchHandler @ 0022ec9c */
  Json::Reader::Reader(aRStack_110);
  local_18c = *(undefined4 *)(param_1 + 0xc);
  local_198[0] = 0x201b1;
                    /* try { // try from 0022e988 to 0022e9ef has its CatchHandler @ 0022ed4c */
  iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_198,(void *)0x0,0);
  if (iVar3 != 0) {
    pcVar6 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 0022ec58 to 0022ec5b has its CatchHandler @ 0022ed4c */
      pcVar6 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleFtpServerOpened: sendCMD failed, cmdType: 0x%X",pcVar6,0x201b1);
  }
  local_178[0] = auStack_168;
  FUN_0021f590((string *)local_178,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 0022ea00 to 0022ea77 has its CatchHandler @ 0022ed20 */
  cVar2 = Json::Reader::parse(aRStack_110,(string *)local_178,aVStack_138,true);
  pcVar5 = *(code **)(*(long *)this + 0x28);
  if (cVar2 == '\0') {
    pcVar6 = "P2CService";
    if (pcVar5 != getName) {
                    /* try { // try from 0022ec68 to 0022ec93 has its CatchHandler @ 0022ed20 */
      pcVar6 = (char *)(*pcVar5)(this);
    }
                    /* try { // try from 0022eb98 to 0022ec43 has its CatchHandler @ 0022ed20 */
    ecLog(1,4,"ERROR","[%s]handleFtpServerOpened: recv data not json format",pcVar6);
  }
  else {
    pcVar6 = "P2CService";
    if (pcVar5 != getName) {
      pcVar6 = (char *)(*pcVar5)(this);
    }
    ecLog(1,1,"DEBUG","[%s]handleFtpServerOpened: result %s",pcVar6,local_178[0]);
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"isOk");
    cVar2 = Json::Value::isBool(pVVar4);
    if (cVar2 != '\0') {
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"isOk");
      cVar2 = Json::Value::asBool(pVVar4);
      if (cVar2 != '\0') {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"ftpServerPort");
        cVar2 = Json::Value::isInt(pVVar4);
        if (cVar2 != '\0') {
          pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"ftpServerPort");
          Json::Value::asInt(pVVar4);
        }
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"passivePort");
        cVar2 = Json::Value::isInt(pVVar4);
        if (cVar2 != '\0') {
          pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"passivePort");
          Json::Value::asInt(pVVar4);
        }
      }
    }
    this_00 = operator_new(200);
                    /* try { // try from 0022ea88 to 0022ea8b has its CatchHandler @ 0022ecb4 */
    AEvent::AEvent(this_00,0x11,(AEventListner *)0x0,0);
    local_188 = (string *)this_00;
                    /* try { // try from 0022ea9c to 0022ea9f has its CatchHandler @ 0022ed20 */
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_180,this_00);
    psVar1 = local_188;
    local_158[0] = auStack_148;
                    /* try { // try from 0022eac8 to 0022eacb has its CatchHandler @ 0022ece8 */
    FUN_0021f590(local_158,"ftpServerPort","");
    iVar3 = (int)local_158;
                    /* try { // try from 0022ead8 to 0022eadb has its CatchHandler @ 0022ed00 */
    AEvent::setInt32(psVar1,iVar3);
    if (local_158[0] != auStack_148) {
      operator_delete(local_158[0]);
    }
    psVar1 = local_188;
    local_158[0] = auStack_148;
                    /* try { // try from 0022eb10 to 0022eb13 has its CatchHandler @ 0022ece8 */
    FUN_0021f590(local_158,"passivePort","");
                    /* try { // try from 0022eb20 to 0022eb23 has its CatchHandler @ 0022ed28 */
    AEvent::setInt32(psVar1,iVar3);
    if (local_158[0] != auStack_148) {
      operator_delete(local_158[0]);
    }
                    /* try { // try from 0022eb48 to 0022eb5f has its CatchHandler @ 0022ece8 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_188);
    if (local_180 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_180);
    }
  }
  if (local_178[0] != auStack_168) {
    operator_delete(local_178[0]);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

