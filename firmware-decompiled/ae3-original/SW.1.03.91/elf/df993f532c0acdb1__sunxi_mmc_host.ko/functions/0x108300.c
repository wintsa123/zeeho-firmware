// 功能：功能未能确认；可见对 _mcount、devm_kmalloc 的调用。
// rea decompile_all
// name: sunxi_mmc_init_priv_v4p10x
// address: 0x108300
// body: available
// range: 0x108300-0x10845f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sunxi_mmc_init_priv_v4p10x(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  
  _mcount();
  lVar1 = devm_kmalloc(param_2 + 0x10,0xe0,0x24080c0);
  *(undefined4 *)(lVar1 + 0x38) = 2;
  *(char **)(lVar1 + 0x28) = "sunxi-dly-26M";
  *(char **)(lVar1 + 0x58) = "sunxi-dly-52M-ddr4";
  *(undefined4 *)(lVar1 + 0x50) = 3;
  *(char **)(lVar1 + 0x10) = "sunxi-dly-400k";
  *(undefined4 *)(lVar1 + 0x18) = 1;
  *(undefined4 *)(lVar1 + 0x1c) = 1;
  *(undefined4 *)(lVar1 + 0x20) = 1;
  *(undefined4 *)(lVar1 + 0x30) = 1;
  *(undefined4 *)(lVar1 + 0x34) = 1;
  *(char **)(lVar1 + 0x40) = "sunxi-dly-52M";
  *(undefined4 *)(lVar1 + 0x48) = 1;
  *(undefined4 *)(lVar1 + 0x4c) = 1;
  *(undefined4 *)(lVar1 + 0x60) = 1;
  *(undefined4 *)(lVar1 + 100) = 1;
  *(char **)(lVar1 + 0x70) = "sunxi-dly-52M-ddr8";
  *(undefined4 *)(lVar1 + 0x78) = 1;
  *(undefined4 *)(lVar1 + 0x7c) = 1;
  *(char **)(lVar1 + 0x88) = "sunxi-dly-104M";
  *(undefined4 *)(lVar1 + 0x90) = 1;
  *(undefined4 *)(lVar1 + 0x94) = 0;
  *(undefined4 *)(lVar1 + 0x68) = 4;
  *(undefined4 *)(lVar1 + 0x98) = 6;
  *(long *)(param_1 + 0x2e0) = lVar1;
  *(undefined4 *)(lVar1 + 8) = 0;
  *(undefined4 *)(lVar1 + 0x80) = 5;
  *(code **)(param_1 + 0x1a0) = FUN_001080e8;
  *(code **)(param_1 + 0x1a8) = FUN_00108128;
  *(char **)(lVar1 + 0xa0) = "sunxi-dly-208M";
  *(char **)(lVar1 + 0xb8) = "sunxi-dly-104M-ddr";
  *(undefined4 *)(param_1 + 100) = 0x20070010;
  *(undefined4 *)(lVar1 + 0xa8) = 1;
  *(undefined4 *)(lVar1 + 0xac) = 0;
  *(undefined4 *)(lVar1 + 0xc0) = 1;
  *(undefined4 *)(lVar1 + 0xc4) = 0;
  *(undefined4 *)(lVar1 + 0xd8) = 1;
  *(undefined4 *)(lVar1 + 0xdc) = 0;
  *(undefined4 *)(lVar1 + 0xb0) = 7;
  *(char **)(lVar1 + 0xd0) = "sunxi-dly-208M-ddr";
  *(code **)(param_1 + 0x30) = FUN_001086e8;
  *(undefined4 *)(param_1 + 0x4c) = 0xf;
  *(undefined4 *)(lVar1 + 200) = 8;
  *(undefined8 *)(param_1 + 0x70) = 0;
  sunxi_mmc_reg_ex_res_inter(param_1,param_3);
  *(undefined4 *)(param_1 + 0x1e0) = param_3;
  *(code **)(param_1 + 0x1b0) = sunxi_mmc_set_a12a;
  *(code **)(param_1 + 0x1c0) = FUN_00108628;
  *(code **)(param_1 + 0x1c8) = FUN_001086b8;
  *(code **)(param_1 + 0x1d8) = FUN_00108168;
  *(code **)(param_1 + 0x1f8) = FUN_00108198;
  return;
}

