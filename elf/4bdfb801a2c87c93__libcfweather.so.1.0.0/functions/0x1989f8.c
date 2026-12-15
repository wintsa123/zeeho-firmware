// 功能：WeatherManagerService：解析 LocationInfo。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::parseLocationInfo
// address: 0x1989f8
// body: available
// range: 0x1989f8-0x198bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::parseLocationInfo(mmicp_vcdm_sync_location_t const*,
   mmi::weather::LocationInfo&) */

undefined8
mmi::weather::WeatherManagerService::parseLocationInfo
          (mmicp_vcdm_sync_location_t *param_1,LocationInfo *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 uStack_c;
  
  dVar3 = *(double *)param_1;
  dVar4 = *(double *)(param_1 + 8);
  dVar5 = *(double *)(param_1 + 0x10);
  dVar6 = (double)std::abs(dVar3);
  if ((1e-09 <= dVar6) || (dVar6 = (double)std::abs(dVar4), 1e-09 <= dVar6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    _mmi_vlog(dVar3,dVar4,3,PTR_s_Weather_001fcdb8,0xd9,
              "Invalid location data (near zero): lat=%f, lon=%f");
    uVar2 = 0xffffffea;
  }
  else if ((((dVar3 < -90.0) || (90.0 < dVar3)) || (dVar4 < -180.0)) || (180.0 < dVar4)) {
    _mmi_vlog(dVar3,dVar4,3,PTR_s_Weather_001fcdb8,0xe1,
              "Location out of valid range: lat=%f, lon=%f");
    uVar2 = 0xffffffea;
  }
  else {
    uStack_c = CONCAT31(uStack_c._1_3_,1);
    *(double *)param_2 = dVar3;
    *(double *)(param_2 + 8) = dVar4;
    *(ulong *)(param_2 + 0x10) = CONCAT44(uStack_c,(float)dVar5);
    _mmi_vlog(*(undefined8 *)param_2,*(undefined8 *)(param_2 + 8),(double)*(float *)(param_2 + 0x10)
              ,6,PTR_s_Weather_001fcdb8,0xe9,"Parsed location: lat=%.6f, lon=%.6f, alt=%.2f");
    uVar2 = 0;
  }
  return uVar2;
}

