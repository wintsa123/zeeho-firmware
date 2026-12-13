// 功能：功能未能确认；可见对 _mcount、devm_kmalloc 的调用。
// rea decompile_all
// name: sunxi_mmc_init_priv_v4p6x
// address: 0x109688
// body: available
// range: 0x109688-0x1098e3 inclusive
// range: 0x1098e8-0x1098f3 inclusive
// range: 0x1098f8-0x109903 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sunxi_mmc_init_priv_v4p6x(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  
  _mcount();
  lVar1 = devm_kmalloc(param_2 + 0x10,0x198,0x24080c0);
  *(long *)(param_1 + 0x2e0) = lVar1;
  *(char **)(lVar1 + 0x20) = "DS26_SDR12";
  *(char **)(lVar1 + 0x28) = "sdc_tm4_sm0_freq0";
  *(char **)(lVar1 + 0x50) = "HSSDR52_SDR25";
  *(char **)(lVar1 + 0x58) = "sdc_tm4_sm1_freq0";
  *(undefined4 *)(lVar1 + 0x48) = 1;
  *(char **)(lVar1 + 0x30) = "sdc_tm4_sm0_freq1";
  *(char **)(lVar1 + 0x88) = "sdc_tm4_sm2_freq0";
  *(char **)(lVar1 + 0x90) = "sdc_tm4_sm2_freq1";
  *(char **)(lVar1 + 0x60) = "sdc_tm4_sm1_freq1";
  *(char **)(lVar1 + 0x80) = "HSDDR52_DDR50";
  *(undefined4 *)(lVar1 + 0x78) = 2;
  *(undefined4 *)(lVar1 + 0x18) = 0;
  *(undefined4 *)(lVar1 + 0x38) = 0;
  *(undefined4 *)(lVar1 + 0x3c) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined4 *)(lVar1 + 0x44) = 0;
  *(undefined4 *)(lVar1 + 0x68) = 0;
  *(undefined4 *)(lVar1 + 0x6c) = 0;
  *(undefined4 *)(lVar1 + 0x70) = 0;
  *(undefined4 *)(lVar1 + 0x74) = 0;
  *(undefined4 *)(lVar1 + 0x98) = 0;
  *(undefined4 *)(lVar1 + 0x9c) = 0;
  *(undefined4 *)(lVar1 + 0xa0) = 0;
  *(undefined4 *)(lVar1 + 0xa4) = 0;
  *(undefined4 *)(lVar1 + 0xa8) = 3;
  *(char **)(lVar1 + 0xb0) = "HS200_SDR104";
  *(char **)(lVar1 + 0xb8) = "sdc_tm4_sm3_freq0";
  *(char **)(lVar1 + 0xe0) = "HS400";
  *(char **)(lVar1 + 0xe8) = "sdc_tm4_sm4_freq0";
  *(undefined4 *)(lVar1 + 0xd8) = 4;
  *(char **)(lVar1 + 0xc0) = "sdc_tm4_sm3_freq1";
  *(undefined4 *)(lVar1 + 0xfc) = 0x608;
  *(char **)(lVar1 + 0x110) = "HS400_cmd";
  *(char **)(lVar1 + 0x118) = "sdc_tm4_sm4_freq0_cmd";
  *(undefined4 *)(lVar1 + 0xd0) = 0;
  *(undefined4 *)(lVar1 + 0xd4) = 0x405;
  *(char **)(lVar1 + 0xf0) = "sdc_tm4_sm4_freq1";
  *(undefined4 *)(lVar1 + 0x104) = 0x408;
  *(undefined4 *)(lVar1 + 0x108) = 5;
  *(char **)(lVar1 + 0x120) = "sdc_tm4_sm4_freq1_cmd";
  *(undefined4 *)(lVar1 + 200) = 0;
  *(undefined4 *)(lVar1 + 0xcc) = 0;
  *(undefined4 *)(lVar1 + 0xf8) = 0;
  *(undefined4 *)(lVar1 + 0x100) = 0;
  *(undefined4 *)(lVar1 + 0x128) = 0;
  *(undefined4 *)(lVar1 + 300) = 0;
  *(undefined4 *)(lVar1 + 0x130) = 0x2520ffff;
  *(undefined4 *)(lVar1 + 0x134) = 0xffffff11;
  *(code **)(param_1 + 0x1a0) = sunxi_mmc_save_spec_reg_v4p5x;
  *(code **)(param_1 + 0x1a8) = sunxi_mmc_restore_spec_reg_v4p5x;
  *(code **)(param_1 + 0x30) = sunxi_mmc_clk_set_rate_for_sdmmc_v4p5x;
  *(undefined4 *)(param_1 + 0x4c) = 0xc;
  *(undefined4 *)(param_1 + 100) = 0x300f00f0;
  *(code **)(param_1 + 0x70) = sunxi_mmc_thld_ctl_for_sdmmc_v4p5x;
  sunxi_mmc_reg_ex_res_inter(param_1,param_3);
  *(undefined4 *)(param_1 + 0x1e0) = param_3;
  *(code **)(param_1 + 0x170) = FUN_00109310;
  *(code **)(param_1 + 0x1b0) = sunxi_mmc_set_a12a;
  *(code **)(param_1 + 0x1f8) = FUN_00109008;
  DataSynchronizationBarrier(3,1,0);
  if (0x406ff < *(uint *)(*(long *)(param_1 + 0x10) + 0x300)) {
    *(code **)(param_1 + 0x1d0) = FUN_00108b98;
  }
  DataSynchronizationBarrier(3,1,0);
  if (0x408ff < *(uint *)(*(long *)(param_1 + 0x10) + 0x300)) {
    *(code **)(param_1 + 0x2e8) = sunxi_mmc_opacmd23_v4p9;
  }
  DataSynchronizationBarrier(3,1,0);
  if (*(int *)(*(long *)(param_1 + 0x10) + 0x300) == 0x40900) {
    *(undefined1 *)(param_1 + 0x2f0) = 1;
  }
  DataSynchronizationBarrier(3,1,0);
  if (*(int *)(*(long *)(param_1 + 0x10) + 0x300) == 0x40502) {
    *(undefined8 *)(param_1 + 0x2f8) = 2;
  }
  DataSynchronizationBarrier(3,1,0);
  if (*(int *)(*(long *)(param_1 + 0x10) + 0x300) == 0x50300) {
    *(undefined8 *)(param_1 + 0x2f8) = 2;
  }
  *(code **)(param_1 + 0x1c0) = FUN_00109b28;
  return;
}

