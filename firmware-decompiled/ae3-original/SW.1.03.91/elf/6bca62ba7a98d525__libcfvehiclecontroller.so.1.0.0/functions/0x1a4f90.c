// 功能：VehicleControllerManager：检查 FarLongAlertAntiTheft。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerManager::checkFarLongAlertAntiTheft
// address: 0x1a4f90
// body: available
// range: 0x1a4f90-0x1a50e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a50d4) */
/* mmi::vehicle_controller::VehicleControllerManager::checkFarLongAlertAntiTheft() */

undefined8 __thiscall
mmi::vehicle_controller::VehicleControllerManager::checkFarLongAlertAntiTheft
          (VehicleControllerManager *this)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  FutureHolder *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  undefined1 *puStack_8;
  
  plVar5 = *(long **)(this + 8);
  if (plVar5 == (long *)0x0) {
    return 0;
  }
  local_20 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 001a4fc4 to 001a4fc7 has its CatchHandler @ 001a5168 */
  (**(code **)(*plVar5 + 0x18))(&local_40,plVar5,0x264,&local_20,5000);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 001a4fd8 to 001a4fdb has its CatchHandler @ 001a50e4 */
  mmi::utils::defaultFutureHolder();
  local_20 = local_40;
  local_18 = local_38;
  if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = local_38 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 001a5010 to 001a5013 has its CatchHandler @ 001a5140 */
  iVar4 = utils::FutureHolder::cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    (local_30,&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  local_20 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             CONCAT44(local_20._4_4_,iVar4);
  local_10 = FUN_00198ec8;
  puStack_8 = &LAB_0019ab30;
                    /* try { // try from 001a5054 to 001a5057 has its CatchHandler @ 001a5120 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (local_40,&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  local_20 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             CONCAT44(local_20._4_4_,iVar4);
  local_10 = FUN_00198f10;
  puStack_8 = &LAB_0019ac38;
                    /* try { // try from 001a5090 to 001a5093 has its CatchHandler @ 001a5100 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (local_40,&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
  }
  return 0;
}

