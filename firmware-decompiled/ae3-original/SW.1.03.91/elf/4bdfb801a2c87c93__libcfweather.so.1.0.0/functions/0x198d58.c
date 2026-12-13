// 功能：WeatherManagerService：加载 LocationFromStorage。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::loadLocationFromStorage
// address: 0x198d58
// body: available
// range: 0x198d58-0x198f7f inclusive
// range: 0x198f94-0x198f9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::loadLocationFromStorage() */

void __thiscall
mmi::weather::WeatherManagerService::loadLocationFromStorage(WeatherManagerService *this)

{
  double dVar1;
  double local_38;
  double local_30;
  double local_28;
  unique_lock<std::shared_mutex> auStack_20 [18];
  char local_e;
  char local_d;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_20,(shared_mutex *)(this + 200));
  local_28 = 0.0;
  local_30 = 0.0;
  local_38 = 0.0;
                    /* try { // try from 00198d90 to 00198f73 has its CatchHandler @ 00198f80 */
  local_4 = mmi::utils::MmiStorage::getDouble((string *)&DAT_001fce18,&local_28);
  local_8 = mmi::utils::MmiStorage::getDouble((string *)&DAT_001fce38,&local_30);
  local_c = mmi::utils::MmiStorage::getDouble((string *)&DAT_001fce58,&local_38);
  if ((local_4 == 0) && (local_8 == 0)) {
    local_d = '\x01';
  }
  else {
    local_d = '\0';
  }
  dVar1 = (double)std::abs(local_28);
  if ((0.001 <= dVar1) || (dVar1 = (double)std::abs(local_30), 0.001 <= dVar1)) {
    local_e = '\0';
  }
  else {
    local_e = '\x01';
  }
  if ((local_d == '\0') || (local_e == '\x01')) {
    *(undefined8 *)(this + 0x1b0) = 0x403e666666666666;
    *(undefined8 *)(this + 0x1b8) = 0x405e1374bc6a7efa;
    *(undefined4 *)(this + 0x1c0) = 0x40a00000;
    this[0x1c4] = (WeatherManagerService)0x1;
    _mmi_vlog(*(undefined8 *)(this + 0x1b0),*(undefined8 *)(this + 0x1b8),
              (double)*(float *)(this + 0x1c0),6,PTR_s_Weather_001fcdb8,0x126,
              "Using default location lat=%f, lon=%f, alt=%f");
    saveLocationToStorage(this,(LocationInfo *)(this + 0x1b0));
  }
  else {
    *(double *)(this + 0x1b0) = local_28;
    *(double *)(this + 0x1b8) = local_30;
    *(float *)(this + 0x1c0) = (float)local_38;
    this[0x1c4] = (WeatherManagerService)0x1;
    _mmi_vlog(*(undefined8 *)(this + 0x1b0),*(undefined8 *)(this + 0x1b8),
              (double)*(float *)(this + 0x1c0),6,PTR_s_Weather_001fcdb8,0x11d,
              "Valid location loaded from storage: lat=%f, lon=%f, alt=%f");
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_20);
  return;
}

