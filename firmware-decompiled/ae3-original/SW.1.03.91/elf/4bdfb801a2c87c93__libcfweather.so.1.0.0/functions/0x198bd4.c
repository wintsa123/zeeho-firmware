// 功能：WeatherManagerService：保存 LocationToStorage。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::saveLocationToStorage
// address: 0x198bd4
// body: available
// range: 0x198bd4-0x198d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::saveLocationToStorage(mmi::weather::LocationInfo const&) */

void __thiscall
mmi::weather::WeatherManagerService::saveLocationToStorage
          (WeatherManagerService *this,LocationInfo *param_1)

{
  bool bVar1;
  double dVar2;
  
  if (param_1[0x14] == (LocationInfo)0x0) {
    _mmi_vlog(4,PTR_s_Weather_001fcdb8,0x102,"Invalid location, not saved to storage");
  }
  else {
    dVar2 = (double)std::abs(*(double *)param_1);
    if ((0.001 <= dVar2) || (dVar2 = (double)std::abs(*(double *)(param_1 + 8)), 0.001 <= dVar2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      _mmi_vlog(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),4,PTR_s_Weather_001fcdb8,0xf7,
                "Not saving invalid location to storage (near zero): lat=%f, lon=%f");
    }
    else {
      mmi::utils::MmiStorage::setDouble((string *)&DAT_001fce18,*(double *)param_1);
      mmi::utils::MmiStorage::setDouble((string *)&DAT_001fce38,*(double *)(param_1 + 8));
      mmi::utils::MmiStorage::setDouble((string *)&DAT_001fce58,(double)*(float *)(param_1 + 0x10));
      _mmi_vlog(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),
                (double)*(float *)(param_1 + 0x10),6,PTR_s_Weather_001fcdb8,0x100,
                "Location saved to storage: lat=%f, lon=%f, alt=%f");
    }
  }
  return;
}

