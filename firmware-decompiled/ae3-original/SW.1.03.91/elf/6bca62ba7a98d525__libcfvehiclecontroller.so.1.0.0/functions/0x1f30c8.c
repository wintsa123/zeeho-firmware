// 功能：VehicleControllerSettingManagerService：发送 NotificationData。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::sendNotificationData
// address: 0x1f30c8
// body: available
// range: 0x1f30c8-0x1f321b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f31bc) */
/* mmi::vehicle_controller::VehicleControllerSettingManagerService::sendNotificationData(mmi::notification::NotificationID2,
   mmi::notification::NotificationType2, bool, bool) */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::sendNotificationData
          (VehicleControllerSettingManagerService *this,undefined4 param_2,
          _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> param_3,
          _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> param_4,
          _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> param_5)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  code *pcVar5;
  long *plVar6;
  undefined8 local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  uVar4 = mmi::GetSystemUtcTimeMs();
  this_00 = operator_new(0x78);
  *(undefined8 *)(this_00 + 8) = 0x100000001;
  *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_00248a98;
  *(undefined8 *)(this_00 + 0x10) = uVar4;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined4 *)(this_00 + 0x20) = 0;
  *(undefined4 *)(this_00 + 0x24) = param_2;
  this_00[0x28] = param_3;
  this_00[0x29] = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>)0x0;
  this_00[0x2a] = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>)0x3;
  *(undefined2 *)(this_00 + 0x2c) = 0;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this_00 + 0x30) = this_00 + 0x40;
                    /* try { // try from 001f3160 to 001f3163 has its CatchHandler @ 001f3244 */
  FUN_001f25f0(this_00 + 0x30,"");
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this_00 + 0x50) = this_00 + 0x60;
                    /* try { // try from 001f3178 to 001f317b has its CatchHandler @ 001f321c */
  FUN_001f25f0(this_00 + 0x50,"");
  this_00[0x70] = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>)0x0;
  pcVar5 = *(code **)(*(long *)this_00 + 0x20);
  this_00[0x71] = param_4;
  this_00[0x72] = param_5;
  local_10 = (*pcVar5)(this_00,&std::_Sp_make_shared_tag::typeinfo);
  plVar6 = *(long **)(this + 0x80);
  pcVar5 = *(code **)(*plVar6 + 0x20);
  p_Var1 = this_00 + 8;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar3) {
      *(int *)p_Var1 = *(int *)p_Var1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  local_8 = this_00;
                    /* try { // try from 001f31d0 to 001f31d3 has its CatchHandler @ 001f324c */
  (*pcVar5)(plVar6,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  return;
}

