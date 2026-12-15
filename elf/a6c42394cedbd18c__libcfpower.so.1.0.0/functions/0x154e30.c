// 功能：功能未能确认；记录 PowerManager 日志“getVehiclePowerStatus: success”。
// rea decompile_all
// name: FUN_00154e30
// address: 0x154e30
// body: available
// range: 0x154e30-0x154f17 inclusive
// range: 0x154f40-0x154f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4611d192f9592169bd0c671d3c9061a24e982696f63fd4adf639876a26ad955
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00154e30(undefined8 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  CFSharedState<mmi::power::vehicle_power_state_t> *this;
  byte *pbVar4;
  __shared_ptr a_Stack_28 [20];
  uint local_14;
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  _mmi_vlog(7,"PowerManager",100,"getVehiclePowerStatus: success");
  std::weak_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_28);
  if ((bVar1) &&
     (lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2), lVar3 != 0))
  {
    this = (CFSharedState<mmi::power::vehicle_power_state_t> *)
           std::
           __shared_ptr_access<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)a_Stack_28);
    pbVar4 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](param_2,0)
    ;
    local_14 = (uint)*pbVar4;
                    /* try { // try from 00154ed4 to 00154ed7 has its CatchHandler @ 00154f18 */
    mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>::setValue
              (this,(vehicle_power_state_t *)&local_14);
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>> *)a_Stack_28)
  ;
  mmi::utils::defaultFutureHolder();
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 00154f08 to 00154f0b has its CatchHandler @ 00154f2c */
  mmi::utils::FutureHolder::removeFuture(iVar2);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  return;
}

