// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00100980
// address: 0x100980
// body: available
// range: 0x100980-0x1009fb inclusive
// range: 0x100a00-0x100a43 inclusive
// range: 0x100a48-0x100a7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e2cbeb6f94a5373fc3821031487018f800154e24abb1a83f55ea65903b4f38fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100980(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  _mcount();
  lVar1 = *(long *)(param_1 + 0xf8);
  lVar3 = *(long *)(param_1 + 0x108);
  if (((lVar1 == 0) || (lVar3 == 0)) || (*(int *)(param_1 + 0x148) == 0)) {
    printk(&DAT_00102530,param_1 + 8,lVar1,lVar3,*(int *)(param_1 + 0x148),
           *(undefined8 *)(param_1 + 0x100));
  }
  else {
    *(undefined4 *)(param_1 + 0x148) = 0;
    if (*(int *)(param_1 + 0x1c4) == 0) {
      clk_disable(lVar3);
      clk_unprepare(lVar3);
      lVar1 = *(long *)(param_1 + 0xf8);
    }
    else if ((*(int *)(param_1 + 0x1f0) == 0) || (*(int *)(param_1 + 500) != 0)) {
      uVar2 = *(undefined8 *)(param_1 + 0x120);
      clk_disable(uVar2);
      clk_unprepare(uVar2);
      uVar2 = *(undefined8 *)(param_1 + 0x110);
      clk_disable(uVar2);
      clk_unprepare(uVar2);
      uVar2 = *(undefined8 *)(param_1 + 0x118);
      clk_disable(uVar2);
      clk_unprepare(uVar2);
      lVar1 = *(long *)(param_1 + 0xf8);
    }
    clk_disable(lVar1);
    clk_unprepare(lVar1);
    __const_udelay(0xa7c6);
  }
  return 0;
}

