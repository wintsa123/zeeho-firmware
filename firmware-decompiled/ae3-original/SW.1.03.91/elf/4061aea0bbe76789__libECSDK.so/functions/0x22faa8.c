// 功能：P2CService：处理 NotifyFunctionState。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleNotifyFunctionState
// address: 0x22faa8
// body: available
// range: 0x22faa8-0x22ff27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleNotifyFunctionState(CarbitECSDK::CmdBase&, void const*, unsigned
   int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleNotifyFunctionState
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  string *psVar1;
  size_t sVar2;
  char cVar3;
  int iVar4;
  Value *pVVar5;
  AEvent *pAVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  int iVar8;
  char *pcVar9;
  undefined4 local_1a8 [3];
  undefined4 local_19c;
  string *local_198;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_190;
  string *local_188;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_180;
  undefined1 *local_178;
  size_t local_170;
  undefined1 auStack_168 [16];
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  local_19c = *(undefined4 *)(param_1 + 0xc);
  local_1a8[0] = 0x20431;
  iVar4 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_1a8,(void *)0x0,0);
  if (iVar4 != 0) {
    pcVar9 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar9 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleNotifyFunctionState: sendCMD failed, cmdType: 0x%X",pcVar9,0x20431)
    ;
  }
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0022fb0c to 0022fb0f has its CatchHandler @ 00230058 */
  Json::Reader::Reader(aRStack_110);
  local_178 = auStack_168;
                    /* try { // try from 0022fb30 to 0022fb33 has its CatchHandler @ 00230050 */
  FUN_0021f590((string *)&local_178,"");
  local_158[0] = auStack_148;
                    /* try { // try from 0022fb50 to 0022fb53 has its CatchHandler @ 00230048 */
  FUN_0021f590((string *)local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 0022fb64 to 0022fb67 has its CatchHandler @ 00230028 */
  cVar3 = Json::Reader::parse(aRStack_110,(string *)local_158,aVStack_138,true);
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
  if (cVar3 == '\0') goto LAB_0022fb88;
                    /* try { // try from 0022fc20 to 0022fc57 has its CatchHandler @ 00230048 */
  pVVar5 = (Value *)Json::Value::operator[](aVStack_138,"state");
  cVar3 = Json::Value::isInt(pVVar5);
  if (cVar3 == '\0') goto LAB_0022fb88;
  pVVar5 = (Value *)Json::Value::operator[](aVStack_138,"state");
  iVar4 = Json::Value::asInt(pVVar5);
  iVar8 = (int)(string *)local_158;
  if (iVar4 - 0x1000U < 4) {
    pAVar6 = operator_new(200);
                    /* try { // try from 0022fc68 to 0022fc6b has its CatchHandler @ 00230018 */
    AEvent::AEvent(pAVar6,0x2a,(AEventListner *)0x0,0);
    local_198 = (string *)pAVar6;
                    /* try { // try from 0022fc7c to 0022fc7f has its CatchHandler @ 00230048 */
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_190,pAVar6);
    psVar1 = local_198;
                    /* try { // try from 0022fc8c to 0022fc8f has its CatchHandler @ 00230010 */
    FUN_0021f670((string *)local_158,"state");
                    /* try { // try from 0022fc9c to 0022fc9f has its CatchHandler @ 0022fff0 */
    AEvent::setInt32(psVar1,iVar8);
    if (local_158[0] != auStack_148) {
      operator_delete(local_158[0]);
    }
                    /* try { // try from 0022fcc0 to 0022fce3 has its CatchHandler @ 00230010 */
    pVVar5 = (Value *)Json::Value::operator[](aVStack_138,"phoneBtMac");
    cVar3 = Json::Value::isString(pVVar5);
    if (cVar3 != '\0') {
                    /* try { // try from 0022fe8c to 0022fe97 has its CatchHandler @ 00230010 */
      Json::Value::operator[](aVStack_138,"phoneBtMac");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)&local_178,(string *)local_158);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
    }
    sVar2 = local_170;
    if (local_170 != 0) {
      local_188 = (string *)0x0;
      local_180 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      p_Var7 = operator_new(0x20);
      *(long *)(p_Var7 + 8) = 0x100000001;
      *(undefined ***)p_Var7 = &PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 0022fd04 to 0022fd07 has its CatchHandler @ 0022ff70 */
      ABuffer::ABuffer((ABuffer *)(p_Var7 + 0x10),(uint)sVar2);
      local_180 = p_Var7;
      local_188 = (string *)
                  (**(code **)(*(long *)p_Var7 + 0x20))(p_Var7,&std::_Sp_make_shared_tag::typeinfo);
      memcpy(*(void **)(local_188 + 8),local_178,local_170);
      psVar1 = local_198;
      *(int *)local_188 = (int)local_170;
                    /* try { // try from 0022fd4c to 0022fd4f has its CatchHandler @ 0022ffc4 */
      FUN_0021f670((string *)local_158,"phoneBtMac");
                    /* try { // try from 0022fd5c to 0022fd5f has its CatchHandler @ 0022ff98 */
      AEvent::setABuffer((AEvent *)psVar1,(string *)local_158,(shared_ptr *)&local_188);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
      if (local_180 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_180);
      }
    }
                    /* try { // try from 0022fd90 to 0022fda7 has its CatchHandler @ 00230010 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_198);
    if (local_190 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_190);
    }
    goto LAB_0022fb88;
  }
                    /* try { // try from 0022fdc8 to 0022fdcb has its CatchHandler @ 00230048 */
  pAVar6 = operator_new(200);
                    /* try { // try from 0022fddc to 0022fddf has its CatchHandler @ 0022ff88 */
  AEvent::AEvent(pAVar6,3,(AEventListner *)0x0,0);
  local_188 = (string *)pAVar6;
                    /* try { // try from 0022fdf0 to 0022fdf3 has its CatchHandler @ 00230048 */
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_180,pAVar6);
  psVar1 = local_188;
  if (iVar4 == 1) {
LAB_0022fe14:
                    /* try { // try from 0022fe24 to 0022fe27 has its CatchHandler @ 0022ff28 */
    FUN_0021f670((string *)local_158,"status");
                    /* try { // try from 0022fe34 to 0022fe37 has its CatchHandler @ 0022ffcc */
    AEvent::setInt32(psVar1,iVar8);
    if (local_158[0] != auStack_148) {
      operator_delete(local_158[0]);
    }
                    /* try { // try from 0022fe5c to 0022fe73 has its CatchHandler @ 0022ff28 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_188);
  }
  else {
    if (iVar4 < 2) {
      if (iVar4 == 0) goto LAB_0022fe14;
    }
    else if ((iVar4 == 2) || (iVar4 == 3)) goto LAB_0022fe14;
    pcVar9 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar9 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
                    /* try { // try from 0022ff08 to 0022ff1f has its CatchHandler @ 0022ff28 */
    ecLog(1,3,&DAT_003e7808,"[%s]handleNotifyFunctionState: unknow state = %d",pcVar9,iVar4);
  }
  if (local_180 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_180);
  }
LAB_0022fb88:
  if (local_178 != auStack_168) {
    operator_delete(local_178);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

