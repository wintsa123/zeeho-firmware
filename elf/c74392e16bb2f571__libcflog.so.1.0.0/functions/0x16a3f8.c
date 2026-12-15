// 功能：LogService：读取 VinNumber。
// rea decompile_all
// name: mmi::log::LogService::getVinNumber
// address: 0x16a3f8
// body: available
// range: 0x16a3f8-0x16a4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::getVinNumber() */

undefined8 __thiscall mmi::log::LogService::getVinNumber(LogService *this)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1d8));
  if (bVar1) {
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x1d8));
    iVar2 = (**(code **)(*plVar4 + 0x28))(plVar4,this + 0xb0);
    if (iVar2 == 0) {
      uVar3 = std::__cxx11::string::c_str((string *)(this + 0xb0));
      _mmi_vlog(6,"log_service",0xb3,"get Vin success, vin = %s",uVar3);
      uVar3 = 1;
    }
    else {
      _mmi_vlog(3,"log_service",0xb0,"get Vin failed!");
      uVar3 = 0;
    }
  }
  else {
    _mmi_vlog(3,"log_service",0xa9,"Failed to get ISystemManager instance! ");
    uVar3 = 0;
  }
  return uVar3;
}

