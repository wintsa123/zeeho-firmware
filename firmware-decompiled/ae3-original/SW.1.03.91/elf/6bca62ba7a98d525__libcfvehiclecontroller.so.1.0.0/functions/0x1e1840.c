// 功能：VehicleControllerSettingManager：设置 Setting。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>
// address: 0x1e1840
// body: available
// range: 0x1e1840-0x1e1aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t> >
   mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned
   int, mmi::vehicle_controller::ChargePowerAdaptationSetting const&, unsigned int) */

void mmi::vehicle_controller::VehicleControllerSettingManager::
     setSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>
               (uint param_1,ChargePowerAdaptationSetting *param_2,uint param_3)

{
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar1;
  FutureHolder *pFVar2;
  int iVar3;
  undefined4 in_w3;
  long *plVar4;
  code *pcVar5;
  __shared_ptr *local_78;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_70;
  undefined8 *local_68;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_60;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *local_58;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_50;
  __shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2>
  a_Stack_48 [8];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_40;
  FutureHolder *local_38;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_30;
  int local_28;
  undefined8 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *pcStack_8;
  
  FUN_001c00b0(&local_78,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
  local_20 = (undefined8 *)0x1;
                    /* try { // try from 001e1898 to 001e189b has its CatchHandler @ 001e1aac */
  FUN_001bcf50((__shared_ptr *)&local_68,
               (__weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2> *
               )&local_38,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
  *(undefined1 *)*local_68 = *(undefined1 *)(ulong)param_3;
  plVar4 = *(long **)((ulong)param_1 + 8);
  pcVar5 = *(code **)(*plVar4 + 0x18);
  std::
  __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
  ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                  *)&local_20,(__shared_ptr *)&local_68);
                    /* try { // try from 001e18dc to 001e18df has its CatchHandler @ 001e1ba4 */
  (*pcVar5)((__shared_ptr *)&local_58,plVar4,(ulong)param_2 & 0xffffffff,
            (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
             *)&local_20,in_w3);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 001e18f0 to 001e18f3 has its CatchHandler @ 001e1b9c */
  mmi::utils::defaultFutureHolder();
  pFVar2 = local_38;
  std::
  __shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  ::__shared_ptr((__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                  *)&local_20,(__shared_ptr *)&local_58);
                    /* try { // try from 001e190c to 001e190f has its CatchHandler @ 001e1b78 */
  iVar3 = utils::FutureHolder::cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    (pFVar2,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                             *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  if (local_30 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_30);
  }
  pCVar1 = local_58;
  std::__shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr(a_Stack_48,local_78);
  std::__weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2>::
  __weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,void>
            ((__weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2> *)
             &local_38,(__shared_ptr *)a_Stack_48);
  local_10 = (code *)0x0;
  local_28 = iVar3;
                    /* try { // try from 001e1958 to 001e195b has its CatchHandler @ 001e1b58 */
  local_20 = operator_new(0x18);
  *local_20 = local_38;
  local_20[1] = local_30;
  *(int *)(local_20 + 2) = local_28;
  local_38 = (FutureHolder *)0x0;
  local_30 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_10 = std::_Function_base::
             _Base_manager<mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned_int,mmi::vehicle_controller::ChargePowerAdaptationSetting_const&,unsigned_int)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
             ::_M_manager;
  pcStack_8 = std::
              _Function_handler<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&),mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned_int,mmi::vehicle_controller::ChargePowerAdaptationSetting_const&,unsigned_int)::{lambda(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)#1}>
              ::_M_invoke;
                    /* try { // try from 001e1994 to 001e1997 has its CatchHandler @ 001e1b38 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar1,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)&local_20,
                (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)&local_20,3);
  }
  if (local_30 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(local_30);
  }
  if (local_40 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_40);
  }
  std::__shared_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr(a_Stack_48,local_78);
  std::__weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2>::
  __weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,void>
            ((__weak_ptr<mmi::utils::CFSharedState<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2> *)
             &local_38,(__shared_ptr *)a_Stack_48);
  local_10 = (code *)0x0;
  local_28 = iVar3;
                    /* try { // try from 001e19f0 to 001e19f3 has its CatchHandler @ 001e1b18 */
  local_20 = operator_new(0x18);
  *local_20 = local_38;
  local_20[1] = local_30;
  *(int *)(local_20 + 2) = local_28;
  local_38 = (FutureHolder *)0x0;
  local_30 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_10 = std::_Function_base::
             _Base_manager<mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned_int,mmi::vehicle_controller::ChargePowerAdaptationSetting_const&,unsigned_int)::{lambda(mmi::mmi_error_t)#2}>
             ::_M_manager;
  pcStack_8 = std::
              _Function_handler<void(mmi::mmi_error_t),mmi::vehicle_controller::VehicleControllerSettingManager::setSetting<mmi::vehicle_controller::ChargePowerAdaptationSetting>(unsigned_int,mmi::vehicle_controller::ChargePowerAdaptationSetting_const&,unsigned_int)::{lambda(mmi::mmi_error_t)#2}>
              ::_M_invoke;
                    /* try { // try from 001e1a2c to 001e1a2f has its CatchHandler @ 001e1ac4 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (local_58,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                       *)&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)&local_20,
                (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)&local_20,3);
  }
  if (local_30 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(local_30);
  }
  if (local_40 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_40);
  }
                    /* try { // try from 001e1a68 to 001e1a6b has its CatchHandler @ 001e1b9c */
  FUN_001bff88();
  if (local_50 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_50);
  }
  if (local_60 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_60);
  }
  if (local_70 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_70);
  }
  return;
}

