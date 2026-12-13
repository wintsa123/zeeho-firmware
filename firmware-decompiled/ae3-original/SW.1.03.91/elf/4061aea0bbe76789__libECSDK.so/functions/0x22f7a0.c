// 功能：P2CService：处理 MusicInfo。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleMusicInfo
// address: 0x22f7a0
// body: available
// range: 0x22f7a0-0x22fa0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleMusicInfo(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleMusicInfo
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  AEvent *pAVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char *pcVar4;
  undefined4 local_188 [3];
  undefined4 local_17c;
  AEvent *local_178;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_170;
  uint *local_168;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_160;
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0022f7e0 to 0022f7e3 has its CatchHandler @ 0022fa84 */
  Json::Reader::Reader(aRStack_110);
  local_17c = *(undefined4 *)(param_1 + 0xc);
  local_188[0] = 0x202b1;
                    /* try { // try from 0022f808 to 0022f85b has its CatchHandler @ 0022fa7c */
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_188,(void *)0x0,0);
  if (iVar1 != 0) {
    pcVar4 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 0022f9f4 to 0022f9f7 has its CatchHandler @ 0022fa7c */
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleMusicInfo: sendCMD failed, cmdType: 0x%X",pcVar4,0x202b1);
  }
  pAVar2 = operator_new(200);
                    /* try { // try from 0022f86c to 0022f86f has its CatchHandler @ 0022fa68 */
  AEvent::AEvent(pAVar2,0x16,(AEventListner *)0x0,0);
  local_178 = pAVar2;
                    /* try { // try from 0022f880 to 0022f883 has its CatchHandler @ 0022fa7c */
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_170,pAVar2);
  local_168 = (uint *)0x0;
  local_160 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 0022f88c to 0022f88f has its CatchHandler @ 0022faa0 */
  p_Var3 = operator_new(0x20);
  *(long *)(p_Var3 + 8) = 0x100000001;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 0022f8b0 to 0022f8b3 has its CatchHandler @ 0022fa8c */
  ABuffer::ABuffer((ABuffer *)(p_Var3 + 0x10),param_3);
  local_160 = p_Var3;
  local_168 = (uint *)(**(code **)(*(long *)p_Var3 + 0x20))
                                (p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  pAVar2 = local_178;
  if (*(long *)(local_168 + 2) == 0) {
    pcVar4 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 0022fa04 to 0022fa07 has its CatchHandler @ 0022fa10 */
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleMusicInfo: failed to create ABuffer, %d",pcVar4,param_3);
  }
  else {
    local_158[0] = auStack_148;
                    /* try { // try from 0022f900 to 0022f903 has its CatchHandler @ 0022fa10 */
    FUN_0021f590((string *)local_158,"result","");
                    /* try { // try from 0022f910 to 0022f913 has its CatchHandler @ 0022fa44 */
    AEvent::setABuffer(pAVar2,(string *)local_158,(shared_ptr *)&local_168);
    if (local_158[0] != auStack_148) {
      operator_delete(local_158[0]);
    }
    *local_168 = param_3;
    memcpy(*(void **)(local_168 + 2),param_2,(ulong)param_3);
                    /* try { // try from 0022f950 to 0022f9eb has its CatchHandler @ 0022fa10 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_178);
  }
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

