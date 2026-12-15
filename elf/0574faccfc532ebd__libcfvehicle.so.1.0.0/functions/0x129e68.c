// 功能：VehicleInfoManagerService：处理 UpkeepData。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManagerService::handleUpkeepData
// address: 0x129e68
// body: available
// range: 0x129e68-0x129ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x129e98 to 0x1111f0 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x129ec0 to 0x1111f0 <EXTERNAL>::_mmi_vlog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle::VehicleInfoManagerService::handleUpkeepData(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle::VehicleInfoManagerService::handleUpkeepData
          (VehicleInfoManagerService *this,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  
  puVar1 = *(uint **)*param_2;
  uVar3 = ((long *)*param_2)[1] - (long)puVar1;
  if (uVar3 < 4) {
    _mmi_vlog(3,"Vehicle",0x1d7,"Data size too small: %zu < %zu",uVar3,4);
    return;
  }
  uVar2 = *puVar1;
  *(uint *)(this + 0x11c) = uVar2;
  _mmi_vlog(6,"Vehicle",0x1d5,"Successfully copied data to mCachedUpKeep miles::%d ",uVar2 & 0xffff)
  ;
  return;
}

