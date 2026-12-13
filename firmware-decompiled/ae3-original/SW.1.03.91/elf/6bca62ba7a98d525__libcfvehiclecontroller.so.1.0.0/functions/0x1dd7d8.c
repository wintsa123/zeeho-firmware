// 功能：功能未能确认；可见对 lambda、_M_manager 的调用。
// rea decompile_all
// name: std::_Function_base::_Base_manager<mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>(unsigned_int,mmi::vehicle_controller::DrivingRecordRecoverFactorySetting_const&,unsigned_int)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>::_M_manager
// address: 0x1dd7d8
// body: available
// range: 0x1dd7d8-0x1dd893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Function_base::_Base_manager<mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>(unsigned
   int, mmi::vehicle_controller::DrivingRecordRecoverFactorySetting const&, unsigned
   int)::{lambda(std::vector<unsigned char, std::allocator<unsigned char> >
   const&)#1}>::_M_manager(std::_Any_data&, std::_Any_data const&, std::_Manager_operation) */

undefined8
std::_Function_base::
_Base_manager<mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>(unsigned_int,mmi::vehicle_controller::DrivingRecordRecoverFactorySetting_const&,unsigned_int)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
::_M_manager(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  __weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2> *this;
  void *pvVar1;
  __weak_ptr *p_Var2;
  
  if (param_3 == 1) {
    *param_1 = *param_2;
    return 0;
  }
  if (param_3 == 0) {
    *param_1 = &mmi::vehicle_controller::VehicleControllerSettingManager::
                setSetting<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>(unsigned_int,mmi::vehicle_controller::DrivingRecordRecoverFactorySetting_const&,unsigned_int)
                ::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}::
                typeinfo;
    return 0;
  }
  if (param_3 == 2) {
    p_Var2 = (__weak_ptr *)*param_2;
    this = operator_new(0x18);
    __weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2>::__weak_ptr
              (this,p_Var2);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(p_Var2 + 0x10);
    *param_1 = this;
  }
  else if ((param_3 == 3) && (pvVar1 = (void *)*param_1, pvVar1 != (void *)0x0)) {
    if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((long)pvVar1 + 8) !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release
                (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((long)pvVar1 + 8));
    }
    operator_delete(pvVar1,0x18);
    return 0;
  }
  return 0;
}

