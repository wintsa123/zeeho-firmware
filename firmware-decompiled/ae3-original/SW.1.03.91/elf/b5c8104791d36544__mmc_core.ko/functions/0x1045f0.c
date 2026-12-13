// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: mmc_select_voltage
// address: 0x1045f0
// body: available
// range: 0x1045f0-0x10465b inclusive
// range: 0x104660-0x10467b inclusive
// range: 0x104680-0x1046bb inclusive
// range: 0x1046c0-0x1046ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint mmc_select_voltage(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  
  _mcount();
  if ((param_2 & 0x7f) == 0) {
    param_2 = param_2 & *(uint *)((long)param_1 + 0x2dc);
  }
  else {
    dev_warn(*param_1,"card claims to support voltages below defined range\n");
    param_2 = param_2 & 0xffffff80 & *(uint *)((long)param_1 + 0x2dc);
  }
  if (param_2 == 0) {
    dev_warn(*param_1,"no support for card\'s volts\n");
    return 0;
  }
  if ((*(uint *)(param_1 + 99) >> 2 & 1) != 0) {
    uVar1 = (param_2 & 0xaaaaaaaa) >> 1 | (param_2 & 0x55555555) << 1;
    uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
    uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    mmc_power_cycle(param_1);
    return 3 << (ulong)((uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10) & 0x1f) & param_2;
  }
  uVar1 = ~(uint)LZCOUNT(param_2) + 0x20;
  param_2 = 3 << (ulong)(uVar1 & 0x1f) & param_2;
  if (uVar1 == *(ushort *)((long)param_1 + 0x344)) {
    return param_2;
  }
  dev_warn(*param_1,"exceeding card\'s volts\n");
  return param_2;
}

