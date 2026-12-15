// 功能：功能未能确认；可见对 CarbitECSDK::PXCService::sendCMD、ecLog 的调用。
// rea decompile_all
// name: FUN_002211fc
// address: 0x2211fc
// body: available
// range: 0x2211fc-0x2211ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002211fc(PXCService *param_1,long param_2)

{
  string *psVar1;
  int iVar2;
  AEvent *this;
  char *pcVar3;
  undefined4 auStack_40 [3];
  undefined4 uStack_34;
  string *psStack_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  uStack_34 = *(undefined4 *)(param_2 + 0xc);
  auStack_40[0] = 0x20171;
  iVar2 = CarbitECSDK::PXCService::sendCMD(param_1,(CmdBase *)auStack_40,(void *)0x0,0);
  if (iVar2 != 0) {
    pcVar3 = "P2CService";
    if (*(code **)(*(long *)param_1 + 0x28) != CarbitECSDK::P2CService::getName) {
      pcVar3 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleSwitchToSystemMainPage: sendCMD failed, cmdType: 0x%X",pcVar3,
          0x20171);
  }
  this = operator_new(200);
  CarbitECSDK::AEvent::AEvent(this,3,(AEventListner *)0x0,0);
  p_Stack_28 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  psStack_30 = (string *)this;
  p_Stack_28 = operator_new(0x18);
  psVar1 = psStack_30;
  apuStack_20[0] = auStack_10;
  *(AEvent **)(p_Stack_28 + 0x10) = this;
  *(undefined ***)p_Stack_28 = &PTR___Sp_counted_ptr_004acd38;
  *(undefined8 *)(p_Stack_28 + 8) = 0x100000001;
  FUN_0021f590(apuStack_20,"status","");
  CarbitECSDK::AEvent::setInt32(psVar1,(int)apuStack_20);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::EventManager>::createInstance);
  CarbitECSDK::EventManager::postEvent
            (CarbitECSDK::Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&psStack_30)
  ;
  if (p_Stack_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_28);
  }
  return 0;
}

