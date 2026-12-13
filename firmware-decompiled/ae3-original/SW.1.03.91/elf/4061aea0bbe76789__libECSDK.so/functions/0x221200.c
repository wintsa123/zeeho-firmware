// 功能：P2CService：处理 SwitchToSystemMainPage。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleSwitchToSystemMainPage
// address: 0x221200
// body: available
// range: 0x221200-0x221363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleSwitchToSystemMainPage(CarbitECSDK::CmdBase&, void const*,
   unsigned int) */

undefined8
CarbitECSDK::P2CService::handleSwitchToSystemMainPage(CmdBase *param_1,void *param_2,uint param_3)

{
  string *psVar1;
  int iVar2;
  AEvent *this;
  char *pcVar3;
  undefined4 local_40 [3];
  undefined4 local_34;
  string *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  local_34 = *(undefined4 *)((long)param_2 + 0xc);
  local_40[0] = 0x20171;
  iVar2 = PXCService::sendCMD((PXCService *)param_1,(CmdBase *)local_40,(void *)0x0,0);
  if (iVar2 != 0) {
    pcVar3 = "P2CService";
    if (*(code **)(*(long *)param_1 + 0x28) != getName) {
      pcVar3 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleSwitchToSystemMainPage: sendCMD failed, cmdType: 0x%X",pcVar3,
          0x20171);
  }
  this = operator_new(200);
                    /* try { // try from 00221254 to 00221257 has its CatchHandler @ 00221364 */
  AEvent::AEvent(this,3,(AEventListner *)0x0,0);
  local_28 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_30 = (string *)this;
                    /* try { // try from 00221260 to 00221263 has its CatchHandler @ 002213b0 */
  local_28 = operator_new(0x18);
  psVar1 = local_30;
  local_20[0] = auStack_10;
  *(AEvent **)(local_28 + 0x10) = this;
  *(undefined ***)local_28 = &PTR___Sp_counted_ptr_004acd38;
  *(undefined8 *)(local_28 + 8) = 0x100000001;
                    /* try { // try from 002212a0 to 002212a3 has its CatchHandler @ 002213a8 */
  FUN_0021f590(local_20,"status","");
                    /* try { // try from 002212b0 to 002212b3 has its CatchHandler @ 00221378 */
  AEvent::setInt32(psVar1,(int)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 002212d8 to 002212ef has its CatchHandler @ 002213a8 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_30);
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  return 0;
}

