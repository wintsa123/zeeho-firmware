// 功能：功能未能确认；可见对 _M_weak_release 的调用。
// rea decompile_all
// name: std::vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>>>::_M_erase
// address: 0x1a2be8
// body: available
// range: 0x1a2be8-0x1a2c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>,
   std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver> >
   >::_M_erase(__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>*,
   std::vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>,
   std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver> > > >) */

long __thiscall
std::
vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>>>
::_M_erase(vector<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>,std::allocator<std::weak_ptr<mmi::vehicle_controller::IVehicleControllerObserver>>>
           *this,long param_2)

{
  undefined8 *puVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined8 *puVar2;
  long lVar3;
  
  puVar1 = *(undefined8 **)(this + 8);
  puVar2 = (undefined8 *)(param_2 + 0x10);
  if (puVar1 != puVar2) {
    lVar3 = (long)puVar1 - (long)puVar2 >> 4;
    if ((long)puVar1 - (long)puVar2 < 1) {
      puVar2 = puVar1;
    }
    else {
      do {
        puVar2[-2] = *puVar2;
        if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar2[-1] !=
            (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release
                    ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar2[-1]);
        }
        lVar3 = lVar3 + -1;
        puVar2[-1] = puVar2[1];
        puVar2[1] = 0;
        *puVar2 = 0;
        puVar2 = puVar2 + 2;
      } while (lVar3 != 0);
      puVar2 = *(undefined8 **)(this + 8);
    }
  }
  this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar2[-1];
  *(undefined8 **)(this + 8) = puVar2 + -2;
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release(this_00);
  }
  return param_2;
}

