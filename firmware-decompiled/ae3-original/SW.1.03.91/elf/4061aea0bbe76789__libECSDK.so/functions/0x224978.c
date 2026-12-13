// 功能：P2CService：处理 CallOutByBuleTooth。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleCallOutByBuleTooth
// address: 0x224978
// body: available
// range: 0x224978-0x224b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleCallOutByBuleTooth(CarbitECSDK::CmdBase&, void const*, unsigned
   int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleCallOutByBuleTooth
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  AEvent *this_00;
  int iVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  char *pcVar3;
  undefined4 local_188 [3];
  undefined4 local_17c;
  AEvent *local_178;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_170;
  long local_168;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_160;
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 002249b4 to 002249b7 has its CatchHandler @ 00224bd0 */
  Json::Reader::Reader(aRStack_110);
  local_17c = *(undefined4 *)(param_1 + 0xc);
  local_188[0] = 0x20081;
                    /* try { // try from 002249dc to 00224a33 has its CatchHandler @ 00224bc8 */
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_188,(void *)0x0,0);
  if (iVar1 != 0) {
    pcVar3 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 00224b94 to 00224b97 has its CatchHandler @ 00224bc8 */
      pcVar3 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCallOutByBuleTooth: sendCMD failed, cmdType: 0x%X",pcVar3,0x20081);
  }
  local_178 = (AEvent *)0x0;
  local_170 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0xd8);
  *(long *)(p_Var2 + 8) = 0x100000001;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_004acbf8;
                    /* try { // try from 00224a5c to 00224a5f has its CatchHandler @ 00224ba0 */
  AEvent::AEvent((AEvent *)(p_Var2 + 0x10),9,(AEventListner *)0x0,0);
  local_170 = p_Var2;
  local_178 = (AEvent *)
              (**(code **)(*(long *)p_Var2 + 0x20))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  local_168 = 0;
  local_160 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 00224a88 to 00224a8b has its CatchHandler @ 00224c30 */
  p_Var2 = operator_new(0x20);
  *(long *)(p_Var2 + 8) = 0x100000001;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 00224aac to 00224aaf has its CatchHandler @ 00224c1c */
  ABuffer::ABuffer((ABuffer *)(p_Var2 + 0x10),param_3);
  local_160 = p_Var2;
  local_168 = (**(code **)(*(long *)p_Var2 + 0x20))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  memcpy(*(void **)(local_168 + 8),param_2,(ulong)param_3);
  this_00 = local_178;
  local_158[0] = auStack_148;
                    /* try { // try from 00224b00 to 00224b03 has its CatchHandler @ 00224c14 */
  FUN_0021f590((string *)local_158,&DAT_003f5340,&DAT_003f5344);
                    /* try { // try from 00224b10 to 00224b13 has its CatchHandler @ 00224bd8 */
  AEvent::setABuffer(this_00,(string *)local_158,(shared_ptr *)&local_168);
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
                    /* try { // try from 00224b38 to 00224b4f has its CatchHandler @ 00224c14 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_178);
  if (local_160 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_160);
  }
  if (local_170 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_170);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

