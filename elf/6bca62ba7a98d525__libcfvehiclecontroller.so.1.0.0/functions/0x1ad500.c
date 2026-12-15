// 功能：VehicleControllerManagerService：处理 StartDrvProtect。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManagerService::handleStartDrvProtect
// address: 0x1ad500
// body: available
// range: 0x1ad500-0x1ad62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManagerService::handleStartDrvProtect(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerManagerService::handleStartDrvProtect
          (VehicleControllerManagerService *this,undefined8 *param_2)

{
  ushort uVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  undefined8 *puVar3;
  ushort *puVar4;
  long lVar5;
  undefined8 local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  puVar4 = *(ushort **)*param_2;
  if ((ulong)(((undefined8 *)*param_2)[1] - (long)puVar4) < 2) {
    _mmi_vlog(3,"VCService",0x7b2,"Invalid data size for ADV_PID_MCU_START_DRV_PROTECT_TO_SOC");
    return;
  }
  uVar1 = *puVar4;
  *(ushort *)(this + 0x3f2) = uVar1;
  _mmi_vlog(6,"VCService",0x7b7,
            "start drive protect info: sideStandNotFold: %d, notSitBeforeDrive: %d, brakeReminderWarn: %d, reverseOnlyInReady: %d"
            ,uVar1 & 3,uVar1 >> 2 & 3,uVar1 >> 4 & 3,uVar1 >> 6 & 3);
  local_10 = 0;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x28);
  *(long *)(p_Var2 + 0x10) = 0;
  *(long *)(p_Var2 + 0x18) = 0;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(long *)(p_Var2 + 8) = 0x100000001;
  *(long *)(p_Var2 + 0x20) = 0;
                    /* try { // try from 001ad590 to 001ad593 has its CatchHandler @ 001ad648 */
  puVar3 = operator_new(8);
  lVar5 = *(long *)p_Var2;
  *puVar3 = 0;
  *(undefined8 **)(p_Var2 + 0x10) = puVar3;
  *(undefined8 **)(p_Var2 + 0x18) = puVar3 + 1;
  *(undefined8 **)(p_Var2 + 0x20) = puVar3 + 1;
  local_8 = p_Var2;
  local_10 = (**(code **)(lVar5 + 0x20))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 001ad5d4 to 001ad5d7 has its CatchHandler @ 001ad62c */
  parseDataInfo(this,2,&local_10,1);
  if (local_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  return;
}

