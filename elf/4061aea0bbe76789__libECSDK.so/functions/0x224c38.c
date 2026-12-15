// 功能：P2CService：处理 CarCmd。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleCarCmd
// address: 0x224c38
// body: available
// range: 0x224c38-0x224e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleCarCmd(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleCarCmd(P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  AEvent *pAVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  char *pcVar4;
  undefined4 local_50 [3];
  undefined4 local_44;
  AEvent *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  uint *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_44 = *(undefined4 *)(param_1 + 0xc);
  local_50[0] = 0x20231;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_50,(void *)0x0,0);
  if (iVar1 != 0) {
    pcVar4 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCarCmd: sendCMD failed, cmdType: 0x%X",pcVar4,0x20231);
  }
  pAVar2 = operator_new(200);
                    /* try { // try from 00224c98 to 00224c9b has its CatchHandler @ 00224edc */
  AEvent::AEvent(pAVar2,0x13,(AEventListner *)0x0,0);
  local_38 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_40 = pAVar2;
                    /* try { // try from 00224ca4 to 00224ca7 has its CatchHandler @ 00224ec4 */
  local_38 = operator_new(0x18);
  *(AEvent **)(local_38 + 0x10) = pAVar2;
  *(undefined ***)local_38 = &PTR___Sp_counted_ptr_004acd38;
  *(undefined8 *)(local_38 + 8) = 0x100000001;
  local_30 = (uint *)0x0;
  local_28 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 00224cd0 to 00224cd3 has its CatchHandler @ 00224f0c */
  p_Var3 = operator_new(0x20);
  *(long *)(p_Var3 + 8) = 0x100000001;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 00224cf4 to 00224cf7 has its CatchHandler @ 00224ef8 */
  ABuffer::ABuffer((ABuffer *)(p_Var3 + 0x10),param_3);
  local_28 = p_Var3;
  local_30 = (uint *)(**(code **)(*(long *)p_Var3 + 0x20))
                               (p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  pAVar2 = local_40;
  if (*(long *)(local_30 + 2) == 0) {
    pcVar4 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 00224e78 to 00224e7b has its CatchHandler @ 00224ef0 */
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
                    /* try { // try from 00224e5c to 00224e5f has its CatchHandler @ 00224ef0 */
    ecLog(1,4,"ERROR","[%s]handleCarCmd: failed to create ABuffer, %d",pcVar4,param_3);
  }
  else {
    local_20[0] = auStack_10;
                    /* try { // try from 00224d44 to 00224d47 has its CatchHandler @ 00224ef0 */
    FUN_0021f590((string *)local_20,"result","");
                    /* try { // try from 00224d54 to 00224d57 has its CatchHandler @ 00224e84 */
    AEvent::setABuffer(pAVar2,(string *)local_20,(shared_ptr *)&local_30);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    *local_30 = param_3;
    memcpy(*(void **)(local_30 + 2),param_2,(ulong)param_3);
                    /* try { // try from 00224d94 to 00224dab has its CatchHandler @ 00224ef0 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_40)
    ;
  }
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
  }
  return 0;
}

