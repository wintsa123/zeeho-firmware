// 功能：VehicleControllerSettingManagerService：初始化 VehicleLowPowerWarnValue。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::initVehicleLowPowerWarnValue
// address: 0x1f2810
// body: available
// range: 0x1f2810-0x1f289f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerSettingManagerService::initVehicleLowPowerWarnValue()
    */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::initVehicleLowPowerWarnValue
          (VehicleControllerSettingManagerService *this)

{
  int iVar1;
  VehicleControllerSettingManagerService VVar2;
  long *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined8 *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  mmi::system::defaultSystemManager();
                    /* try { // try from 001f283c to 001f283f has its CatchHandler @ 001f28c8 */
  (**(code **)(*local_20 + 0x48))(&local_10,local_20);
                    /* try { // try from 001f2850 to 001f2853 has its CatchHandler @ 001f28a0 */
  if ((local_10 == (undefined8 *)0x0) || (iVar1 = (**(code **)*local_10)(), 2 < iVar1 - 1U)) {
    VVar2 = (VehicleControllerSettingManagerService)0x14;
    *(undefined4 *)(this + 0xd8) = 0x14;
  }
  else {
    VVar2 = (VehicleControllerSettingManagerService)0xa;
    *(undefined4 *)(this + 0xd8) = 10;
  }
  this[0xc0] = VVar2;
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  return;
}

