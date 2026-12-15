// 功能：功能未能确认；记录 VCManager 日志“syncAntiDialogState, rpcClient is nullptr”。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManager::syncAntiDialogState
// address: 0x1a5380
// body: available
// range: 0x1a5380-0x1a55a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerManager::syncAntiDialogState(int) */

undefined8 __thiscall
mmi::vehicle_controller::VehicleControllerManager::syncAntiDialogState
          (VehicleControllerManager *this,int param_1)

{
  int iVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  undefined1 *puVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_48;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  FutureHolder *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  int local_20 [2];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  undefined1 *puStack_8;
  
  if (*(long *)(this + 8) == 0) {
    _mmi_vlog(4,"VCManager",0x37a,"syncAntiDialogState, rpcClient is nullptr");
    return 0;
  }
  _mmi_vlog(6,"VCManager",0x369,"syncAntiDialogState %d",param_1);
  local_50 = (undefined8 *)0x0;
  local_48 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x28);
  *(long *)(p_Var2 + 0x10) = 0;
  *(long *)(p_Var2 + 0x18) = 0;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_00247ea8;
  *(long *)(p_Var2 + 8) = 0x100000001;
  *(long *)(p_Var2 + 0x20) = 0;
                    /* try { // try from 001a53f4 to 001a53f7 has its CatchHandler @ 001a55d0 */
  puVar3 = operator_new(1);
  lVar4 = *(long *)p_Var2;
  *puVar3 = 0;
  *(undefined1 **)(p_Var2 + 0x10) = puVar3;
  *(undefined1 **)(p_Var2 + 0x18) = puVar3 + 1;
  *(undefined1 **)(p_Var2 + 0x20) = puVar3 + 1;
  local_48 = p_Var2;
  local_50 = (undefined8 *)(**(code **)(lVar4 + 0x20))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  *(char *)*local_50 = (char)param_1;
  plVar5 = *(long **)(this + 8);
  pcVar6 = *(code **)(*plVar5 + 0x18);
  std::
  __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
  ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                  *)local_20,(__shared_ptr *)&local_50);
                    /* try { // try from 001a546c to 001a546f has its CatchHandler @ 001a55a8 */
  (*pcVar6)((__shared_ptr *)&local_40,plVar5,0x261,
            (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
             *)local_20,5000);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 001a5480 to 001a5483 has its CatchHandler @ 001a5618 */
  mmi::utils::defaultFutureHolder();
  std::
  __shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
  ::__shared_ptr((__shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
                  *)local_20,(__shared_ptr *)&local_40);
                    /* try { // try from 001a549c to 001a549f has its CatchHandler @ 001a55e8 */
  iVar1 = utils::FutureHolder::cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    (local_30,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                               *)local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  local_10 = FUN_00198fe8;
  puStack_8 = &LAB_0019af50;
  local_20[0] = iVar1;
                    /* try { // try from 001a54dc to 001a54df has its CatchHandler @ 001a5644 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (local_40,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                       *)local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)local_20,
                (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)local_20,3);
  }
  local_10 = FUN_00199030;
  puStack_8 = &LAB_0019b058;
  local_20[0] = iVar1;
                    /* try { // try from 001a5518 to 001a551b has its CatchHandler @ 001a5620 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (local_40,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                       *)local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)local_20,
                (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                 *)local_20,3);
  }
  if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
  }
  if (local_48 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return 0;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_48);
  return 0;
}

