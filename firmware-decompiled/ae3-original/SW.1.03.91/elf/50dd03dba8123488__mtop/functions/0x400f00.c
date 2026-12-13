// 功能：设置 nsi_pmu_timer。
// rea decompile_all
// name: set_nsi_pmu_timer
// address: 0x400f00
// body: available
// range: 0x400f00-0x401013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c43fa13e2a24646c523a745612f4de56d3fb20c56fc386ad4ca77da0207b7683
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void set_nsi_pmu_timer(float param_1)

{
  int local_2b0 [10];
  char local_288 [644];
  uint local_4;
  
  builtin_strncpy(local_288,"/sys/class/hwmon/hwmon0/port_timer",0x23);
  local_288[0x23] = '\0';
  local_288[0x24] = '\0';
  local_288[0x25] = '\0';
  local_288[0x26] = '\0';
  local_288[0x27] = '\0';
  local_288[0x28] = '\0';
  local_288[0x29] = '\0';
  local_288[0x2a] = '\0';
  local_288[0x2b] = '\0';
  local_288[0x2c] = '\0';
  local_288[0x2d] = '\0';
  local_288[0x2e] = '\0';
  local_288[0x2f] = '\0';
  local_288[0x30] = '\0';
  local_288[0x31] = '\0';
  local_288[0x32] = '\0';
  local_288[0x33] = '\0';
  local_288[0x34] = '\0';
  local_288[0x35] = '\0';
  local_288[0x36] = '\0';
  local_288[0x37] = '\0';
  local_288[0x38] = '\0';
  local_288[0x39] = '\0';
  local_288[0x3a] = '\0';
  local_288[0x3b] = '\0';
  local_288[0x3c] = '\0';
  local_288[0x3d] = '\0';
  local_288[0x3e] = '\0';
  local_288[0x3f] = '\0';
  local_288[0x40] = '\0';
  local_288[0x41] = '\0';
  local_288[0x42] = '\0';
  local_288[0x43] = '\0';
  local_288[0x44] = '\0';
  local_288[0x45] = '\0';
  local_288[0x46] = '\0';
  local_288[0x47] = '\0';
  local_288[0x48] = '\0';
  local_288[0x49] = '\0';
  local_288[0x4a] = '\0';
  local_288[0x4b] = '\0';
  local_288[0x4c] = '\0';
  local_288[0x4d] = '\0';
  local_288[0x4e] = '\0';
  local_288[0x4f] = '\0';
  local_288[0x50] = '\0';
  local_288[0x51] = '\0';
  local_288[0x52] = '\0';
  local_288[0x53] = '\0';
  local_288[0x54] = '\0';
  local_288[0x55] = '\0';
  local_288[0x56] = '\0';
  local_288[0x57] = '\0';
  local_288[0x58] = '\0';
  local_288[0x59] = '\0';
  local_288[0x5a] = '\0';
  local_288[0x5b] = '\0';
  local_288[0x5c] = '\0';
  local_288[0x5d] = '\0';
  local_288[0x5e] = '\0';
  local_288[0x5f] = '\0';
  local_288[0x60] = '\0';
  local_288[0x61] = '\0';
  local_288[0x62] = '\0';
  local_288[99] = '\0';
  local_288[100] = '\0';
  local_288[0x65] = '\0';
  local_288[0x66] = '\0';
  local_288[0x67] = '\0';
  local_288[0x68] = '\0';
  local_288[0x69] = '\0';
  local_288[0x6a] = '\0';
  local_288[0x6b] = '\0';
  local_288[0x6c] = '\0';
  local_288[0x6d] = '\0';
  local_288[0x6e] = '\0';
  local_288[0x6f] = '\0';
  local_288[0x70] = '\0';
  local_288[0x71] = '\0';
  local_288[0x72] = '\0';
  local_288[0x73] = '\0';
  local_288[0x74] = '\0';
  local_288[0x75] = '\0';
  local_288[0x76] = '\0';
  local_288[0x77] = '\0';
  local_288[0x78] = '\0';
  local_288[0x79] = '\0';
  local_288[0x7a] = '\0';
  local_288[0x7b] = '\0';
  local_288[0x7c] = '\0';
  local_288[0x7d] = '\0';
  local_288[0x7e] = '\0';
  local_288[0x7f] = 0;
  local_2b0[0] = 0;
  local_2b0[1] = 1;
  local_2b0[2] = 0xb;
  local_2b0[3] = 0xc;
  local_2b0[4] = 0xd;
  local_2b0[5] = 0xe;
  local_2b0[6] = 0xf;
  local_2b0[7] = 0x10;
  local_2b0[8] = 0x11;
  for (local_4 = 0; local_4 < 9; local_4 = local_4 + 1) {
    sprintf(local_288 + 0x80,"echo %d %d > %s",local_2b0[(int)local_4],
            (int)(param_1 * 1000.0 * 1000.0),local_288);
    system(local_288 + 0x80);
  }
  return;
}

