// 功能：功能未能确认；可见对 getStampTime、queryTimeFromCP 的调用。
// rea decompile_all
// name: mmi::time::TimeManagerService::performTimeCalibration
// address: 0x178e88
// body: available
// range: 0x178e88-0x178f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManagerService::performTimeCalibration() */

void __thiscall mmi::time::TimeManagerService::performTimeCalibration(TimeManagerService *this)

{
  int iVar1;
  TimeInfo aTStack_28 [16];
  long local_18;
  long local_10;
  long local_8;
  
  local_8 = getStampTime();
  _mmi_vlog(6,PTR_LAB_001b0cc0,0x1a2,"Start time calibration, current time: %llu",local_8);
  iVar1 = queryTimeFromCP(this,aTStack_28);
  if (iVar1 == 0) {
    processTimeInfo(this,aTStack_28,true);
    local_10 = getStampTime();
    local_18 = local_10 - local_8;
    _mmi_vlog(6,PTR_LAB_001b0cc0,0x1a8,"Time calibration completed, cost time: %llu ms",local_18);
  }
  else {
    _mmi_vlog(4,PTR_LAB_001b0cc0,0x1ab,"Query time from 4G failed");
  }
  return;
}

