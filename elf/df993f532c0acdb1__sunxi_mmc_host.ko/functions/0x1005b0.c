// 功能：功能未能确认；可见对 _mcount、clk_disable 的调用。
// rea decompile_all
// name: FUN_001005b0
// address: 0x1005b0
// body: available
// range: 0x1005b0-0x100613 inclusive
// range: 0x100618-0x10064b inclusive
// range: 0x100650-0x100693 inclusive
// range: 0x100698-0x1006e3 inclusive
// range: 0x1006e8-0x100737 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001005b0(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  _mcount();
  if (param_2 == 0) {
    uVar5 = param_1[4];
    clk_disable(uVar5);
    clk_unprepare(uVar5);
    uVar5 = param_1[3];
    clk_disable(uVar5);
    clk_unprepare(uVar5);
    uVar3 = param_1[5];
    if (uVar3 < 0xfffffffffffff001) {
      clk_disable(uVar3);
      clk_unprepare(uVar3);
    }
    return 0;
  }
  uVar3 = param_1[5];
  puVar4 = (undefined8 *)*param_1;
  if (uVar3 < 0xfffffffffffff001) {
    auVar6 = clk_prepare(uVar3);
    uVar2 = auVar6._0_8_ & 0xffffffff;
    if (auVar6._0_4_ == 0) {
      uVar1 = clk_enable(uVar3,auVar6._8_8_,uVar2);
      uVar2 = uVar1 & 0xffffffff;
      if ((int)uVar1 == 0) goto LAB_00100618;
      clk_unprepare(uVar3);
    }
    dev_err(*puVar4,"reset err %d\n",uVar2);
    return 0xffffffff;
  }
LAB_00100618:
  uVar5 = param_1[3];
  auVar6 = clk_prepare(uVar5);
  uVar3 = auVar6._0_8_ & 0xffffffff;
  if (auVar6._0_4_ == 0) {
    uVar2 = clk_enable(uVar5,auVar6._8_8_,uVar3);
    uVar3 = uVar2 & 0xffffffff;
    if ((int)uVar2 == 0) {
      uVar5 = param_1[4];
      auVar6 = clk_prepare(uVar5);
      uVar3 = auVar6._0_8_ & 0xffffffff;
      if (auVar6._0_4_ == 0) {
        uVar2 = clk_enable(uVar5,auVar6._8_8_,uVar3);
        uVar3 = uVar2 & 0xffffffff;
        if ((int)uVar2 == 0) {
          return 0;
        }
        clk_unprepare(uVar5);
      }
      dev_err(*puVar4,"Enable mmc clk err %d\n",uVar3);
      return 0xffffffff;
    }
    clk_unprepare(uVar5);
  }
  dev_err(*puVar4,"Enable ahb clk err %d\n",uVar3);
  return 0xffffffff;
}

