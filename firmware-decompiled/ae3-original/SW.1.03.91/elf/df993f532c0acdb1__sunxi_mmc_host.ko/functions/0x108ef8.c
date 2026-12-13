// 功能：功能未能确认；可见对 _mcount、clk_disable 的调用。
// rea decompile_all
// name: sunxi_mmc_restore_spec_reg_v4p5x
// address: 0x108ef8
// body: available
// range: 0x108ef8-0x108fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sunxi_mmc_restore_spec_reg_v4p5x(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  
  _mcount();
  uVar4 = param_1[4];
  puVar5 = (undefined8 *)*param_1;
  puVar3 = (undefined4 *)param_1[0x5c];
  clk_disable(uVar4);
  clk_unprepare(uVar4);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x140) = *puVar3;
  uVar4 = param_1[4];
  auVar6 = clk_prepare(uVar4);
  uVar2 = auVar6._0_8_ & 0xffffffff;
  if (auVar6._0_4_ == 0) {
    uVar1 = clk_enable(uVar4,auVar6._8_8_,uVar2);
    uVar2 = uVar1 & 0xffffffff;
    if ((int)uVar1 == 0) goto LAB_00108f68;
    clk_unprepare(uVar4);
  }
  dev_err(*puVar5,"Enable mmc clk err %d\n",uVar2);
LAB_00108f68:
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x144) = puVar3[1];
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x148) = puVar3[2];
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x5c) = puVar3[3];
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x10c) = puVar3[4];
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x54) = puVar3[5];
  return;
}

