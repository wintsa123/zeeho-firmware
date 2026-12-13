// 功能：FourGManagerService：读取 VinNumber。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::getVinNumber
// address: 0x1ac1c8
// body: available
// range: 0x1ac1c8-0x1ac2a7 inclusive
// range: 0x1ac2bc-0x1ac2c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::getVinNumber() */

undefined8 mmi::four_g::FourGManagerService::getVinNumber(void)

{
  bool bVar1;
  long *plVar2;
  undefined8 uVar3;
  __shared_ptr a_Stack_18 [20];
  int local_4;
  
  mmi::system::defaultSystemManager();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_18);
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)a_Stack_18);
    local_4 = (**(code **)(*plVar2 + 0x28))(plVar2,&DAT_00202850);
    if (local_4 == 0) {
      uVar3 = 1;
    }
    else {
      _mmi_vlog(3,PTR_DAT_002027d0,0x1e9,"get Vin failed!");
      uVar3 = 0;
    }
  }
  else {
                    /* try { // try from 001ac220 to 001ac28b has its CatchHandler @ 001ac2a8 */
    _mmi_vlog(3,PTR_DAT_002027d0,0x1e2,"Failed to get ISystemManager instance! ");
    uVar3 = 0;
  }
  std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr
            ((shared_ptr<mmi::system::ISystemManager> *)a_Stack_18);
  return uVar3;
}

