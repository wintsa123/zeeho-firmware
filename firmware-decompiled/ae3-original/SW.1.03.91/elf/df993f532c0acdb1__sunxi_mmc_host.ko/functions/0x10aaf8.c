// 功能：功能未能确认；可见对 _mcount、devm_kmalloc 的调用。
// rea decompile_all
// name: sunxi_mmc_init_priv_v5p3x
// address: 0x10aaf8
// body: available
// range: 0x10aaf8-0x10acd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sunxi_mmc_init_priv_v5p3x(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  
  _mcount();
  lVar2 = devm_kmalloc(param_2 + 0x10,0x178,0x24080c0);
  *(char **)(lVar2 + 0x88) = "sunxi-dly-52M-ddr4";
  *(undefined4 *)(lVar2 + 0x68) = 2;
  *(undefined4 *)(lVar2 + 0x6c) = 1;
  *(undefined4 *)(lVar2 + 0x90) = 3;
  *(undefined4 *)(lVar2 + 0x94) = 1;
  *(char **)(lVar2 + 0x10) = "sunxi-dly-400k";
  *(undefined4 *)(lVar2 + 0x18) = 0;
  *(undefined4 *)(lVar2 + 0x1c) = 1;
  *(char **)(lVar2 + 0x38) = "sunxi-dly-26M";
  *(undefined4 *)(lVar2 + 0x40) = 1;
  *(undefined4 *)(lVar2 + 0x44) = 1;
  *(char **)(lVar2 + 0x60) = "sunxi-dly-52M";
  *(undefined4 *)(lVar2 + 0x70) = 1;
  *(undefined4 *)(lVar2 + 0x74) = 0;
  *(undefined4 *)(lVar2 + 0x78) = 0;
  *(undefined4 *)(lVar2 + 0x7c) = 1;
  *(undefined4 *)(lVar2 + 0x80) = 1;
  *(long *)(param_1 + 0x2e0) = lVar2;
  *(undefined4 *)(lVar2 + 0x20) = 0;
  *(undefined4 *)(lVar2 + 0x24) = 0;
  *(undefined4 *)(lVar2 + 0x28) = 0;
  *(undefined4 *)(lVar2 + 0x2c) = 0;
  *(undefined4 *)(lVar2 + 0x30) = 0;
  *(undefined4 *)(lVar2 + 0x48) = 0;
  *(undefined4 *)(lVar2 + 0x4c) = 0;
  *(undefined4 *)(lVar2 + 0x50) = 0;
  *(undefined4 *)(lVar2 + 0x54) = 0;
  *(undefined4 *)(lVar2 + 0x58) = 0;
  *(undefined4 *)(lVar2 + 0x98) = 1;
  *(undefined4 *)(lVar2 + 0x9c) = 0;
  *(undefined4 *)(lVar2 + 0xb8) = 4;
  *(undefined4 *)(lVar2 + 0xbc) = 1;
  *(undefined4 *)(lVar2 + 0xe0) = 5;
  *(undefined4 *)(lVar2 + 0xe4) = 1;
  *(undefined4 *)(lVar2 + 0xa0) = 0;
  *(undefined4 *)(lVar2 + 0xa4) = 1;
  *(undefined4 *)(lVar2 + 0xa8) = 1;
  *(undefined4 *)(lVar2 + 0xc0) = 1;
  *(undefined4 *)(lVar2 + 0xc4) = 0;
  *(undefined4 *)(lVar2 + 200) = 0;
  *(undefined4 *)(lVar2 + 0xcc) = 1;
  *(undefined4 *)(lVar2 + 0xd0) = 1;
  *(undefined4 *)(lVar2 + 0xe8) = 0;
  *(undefined4 *)(lVar2 + 0xec) = 0;
  *(undefined4 *)(lVar2 + 0xf0) = 0;
  *(undefined4 *)(lVar2 + 0xf4) = 0;
  *(undefined4 *)(lVar2 + 0xf8) = 0;
  *(undefined4 *)(lVar2 + 0x108) = 6;
  *(undefined4 *)(lVar2 + 0x10c) = 1;
  *(undefined4 *)(lVar2 + 0x110) = 0;
  *(undefined4 *)(lVar2 + 0x114) = 0;
  *(char **)(lVar2 + 0xb0) = "sunxi-dly-52M-ddr8";
  *(char **)(lVar2 + 0x100) = "sunxi-dly-208M";
  *(undefined4 *)(lVar2 + 0x130) = 7;
  *(undefined4 *)(lVar2 + 0x118) = 0;
  *(undefined4 *)(lVar2 + 0x11c) = 0;
  *(undefined4 *)(lVar2 + 0x120) = 0;
  *(char **)(lVar2 + 0xd8) = "sunxi-dly-104M";
  *(char **)(lVar2 + 0x128) = "sunxi-dly-104M-ddr";
  *(undefined4 *)(lVar2 + 0x134) = 1;
  *(undefined4 *)(lVar2 + 0x138) = 0;
  *(undefined4 *)(lVar2 + 0x13c) = 0;
  *(undefined4 *)(lVar2 + 0x140) = 0;
  *(char **)(lVar2 + 0x150) = "sunxi-dly-208M-ddr";
  *(undefined4 *)(lVar2 + 0x144) = 0;
  *(undefined4 *)(lVar2 + 0x148) = 0;
  *(undefined4 *)(lVar2 + 0x15c) = 1;
  *(undefined4 *)(lVar2 + 0x160) = 0;
  *(undefined4 *)(lVar2 + 0x164) = 0;
  *(undefined4 *)(lVar2 + 0x168) = 0;
  *(undefined4 *)(param_1 + 100) = 0x200700f8;
  *(undefined4 *)(param_1 + 0x4c) = 0xc;
  *(code **)(param_1 + 0x70) = FUN_0010a4d0;
  *(undefined4 *)(lVar2 + 0x158) = 8;
  *(code **)(param_1 + 0x30) = FUN_0010af38;
  *(code **)(param_1 + 0x1a0) = FUN_0010a5a8;
  *(code **)(param_1 + 0x1a8) = FUN_0010aa10;
  *(undefined4 *)(lVar2 + 0x16c) = 0;
  *(undefined4 *)(lVar2 + 0x170) = 0;
  sunxi_mmc_reg_ex_res_inter(param_1,param_3);
  *(undefined4 *)(param_1 + 0x1e0) = param_3;
  *(code **)(param_1 + 0x1b0) = sunxi_mmc_set_a12a;
  *(code **)(param_1 + 0x1c0) = FUN_0010aeb0;
  *(code **)(param_1 + 0x1f8) = FUN_0010a620;
  DataSynchronizationBarrier(3,1,0);
  iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0x300) + -0x50300;
  if (iVar1 == 0) {
    iVar1 = 2;
    *(undefined8 *)(param_1 + 0x2f8) = 2;
  }
  return iVar1;
}

