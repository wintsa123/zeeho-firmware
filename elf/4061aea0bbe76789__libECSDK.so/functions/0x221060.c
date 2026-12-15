// 功能：P2CService：处理 CarRecordStop。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleCarRecordStop
// address: 0x221060
// body: available
// range: 0x221060-0x2211a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleCarRecordStop(CarbitECSDK::CmdBase&) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleCarRecordStop(P2CService *this,CmdBase *param_1)

{
  int iVar1;
  AEvent *this_00;
  char *pcVar2;
  undefined4 local_20 [3];
  undefined4 local_14;
  AEvent *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  ecLog(1,4,"ERROR","[P2CService]handleCarRecordStop");
  local_14 = *(undefined4 *)(param_1 + 0xc);
  local_20[0] = 0x20101;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_20,(void *)0x0,0);
  if (iVar1 != 0) {
    pcVar2 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
      pcVar2 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCarRecordStop: sendCMD failed, cmdType: 0x%X",pcVar2,0x20101);
  }
  this_00 = operator_new(200);
                    /* try { // try from 002210d8 to 002210db has its CatchHandler @ 002211a4 */
  AEvent::AEvent(this_00,7,(AEventListner *)0x0,0);
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_10 = this_00;
                    /* try { // try from 002210e4 to 002210e7 has its CatchHandler @ 002211d4 */
  local_8 = operator_new(0x18);
  *(undefined ***)local_8 = &PTR___Sp_counted_ptr_004acd38;
  *(undefined8 *)(local_8 + 8) = 0x100000001;
  *(AEvent **)(local_8 + 0x10) = this_00;
                    /* try { // try from 00221118 to 0022112f has its CatchHandler @ 002211b8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  return 0;
}

