// 功能：功能未能确认；可见对 Json::Value::Value、Json::Reader::Reader 的调用。
// rea decompile_all
// name: FUN_00224974
// address: 0x224974
// body: available
// range: 0x224974-0x224977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00224974(PXCService *param_1,long param_2,void *param_3,uint param_4)

{
  AEvent *this;
  int iVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  char *pcVar3;
  undefined4 auStack_188 [3];
  undefined4 uStack_17c;
  AEvent *pAStack_178;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_170;
  long lStack_168;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_160;
  undefined1 *apuStack_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
  Json::Reader::Reader(aRStack_110);
  uStack_17c = *(undefined4 *)(param_2 + 0xc);
  auStack_188[0] = 0x20081;
  iVar1 = CarbitECSDK::PXCService::sendCMD(param_1,(CmdBase *)auStack_188,(void *)0x0,0);
  if (iVar1 != 0) {
    pcVar3 = "P2CService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
      pcVar3 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleCallOutByBuleTooth: sendCMD failed, cmdType: 0x%X",pcVar3,0x20081);
  }
  pAStack_178 = (AEvent *)0x0;
  p_Stack_170 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0xd8);
  *(long *)(p_Var2 + 8) = 0x100000001;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_004acbf8;
  CarbitECSDK::AEvent::AEvent((AEvent *)(p_Var2 + 0x10),9,(AEventListner *)0x0,0);
  p_Stack_170 = p_Var2;
  pAStack_178 = (AEvent *)
                (**(code **)(*(long *)p_Var2 + 0x20))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  lStack_168 = 0;
  p_Stack_160 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x20);
  *(long *)(p_Var2 + 8) = 0x100000001;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_004acc30;
  CarbitECSDK::ABuffer::ABuffer((ABuffer *)(p_Var2 + 0x10),param_4);
  p_Stack_160 = p_Var2;
  lStack_168 = (**(code **)(*(long *)p_Var2 + 0x20))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  memcpy(*(void **)(lStack_168 + 8),param_3,(ulong)param_4);
  this = pAStack_178;
  apuStack_158[0] = auStack_148;
  FUN_0021f590((string *)apuStack_158,&DAT_003f5340,&DAT_003f5344);
  CarbitECSDK::AEvent::setABuffer(this,(string *)apuStack_158,(shared_ptr *)&lStack_168);
  if (apuStack_158[0] != auStack_148) {
    operator_delete(apuStack_158[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
  CarbitECSDK::EventManager::postEvent
            (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&pAStack_178
            );
  if (p_Stack_160 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_160);
  }
  if (p_Stack_170 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_170);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

