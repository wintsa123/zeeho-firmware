// 功能：功能未能确认；可见对 _mcount、regulator_disable 的调用。
// rea decompile_all
// name: FUN_00100750
// address: 0x100750
// body: available
// range: 0x100750-0x1008ab inclusive
// range: 0x1008b0-0x100923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00100750(long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  _mcount();
  puVar2 = *(undefined8 **)(param_1 + 0xa0);
  if (puVar2 != (undefined8 *)0x0) {
    if ((ulong)puVar2[0x94] < 0xfffffffffffff001) {
      uVar1 = regulator_disable();
      if (uVar1 != 0) {
        dev_err(*puVar2,"disable vdmmc18sw failed in suspend\n");
        return (ulong)uVar1;
      }
    }
    if ((ulong)puVar2[0x93] < 0xfffffffffffff001) {
      uVar1 = regulator_disable();
      if (uVar1 != 0) {
        dev_err(*puVar2,"disable vdmmc33sw failed in suspend\n");
        return (ulong)uVar1;
      }
    }
    if ((ulong)puVar2[0x92] < 0xfffffffffffff001) {
      uVar1 = regulator_disable();
      if (uVar1 != 0) {
        dev_err(*puVar2,"disable vdmmc failed in suspend\n");
        return (ulong)uVar1;
      }
    }
    if (((*(uint *)(puVar2 + 0x8d) & 1) == 0) && (*(int *)((long)puVar2 + 0x8e4) == 0)) {
      return 0;
    }
    disable_irq(*(undefined4 *)(puVar2 + 0xe8));
    FUN_00100488(puVar2 + 0xe0);
    uVar3 = puVar2[0xe4];
    clk_disable(uVar3);
    clk_unprepare(uVar3);
    uVar3 = puVar2[0xe3];
    clk_disable(uVar3);
    clk_unprepare(uVar3);
    uVar4 = puVar2[0xe5];
    if (uVar4 < 0xfffffffffffff001) {
      clk_disable(uVar4);
      clk_unprepare(uVar4);
    }
    if ((ulong)puVar2[0xf7] < 0xfffffffffffff001) {
      uVar1 = pinctrl_select_state(puVar2[0xf5]);
      if (uVar1 != 0) {
        dev_err(*puVar2,"could not set sleep pins in suspend\n");
        return (ulong)uVar1;
      }
    }
    if ((ulong)puVar2[0x96] < 0xfffffffffffff001) {
      regulator_disable();
    }
    if ((ulong)puVar2[0x95] < 0xfffffffffffff001) {
      regulator_disable();
    }
    if ((ulong)puVar2[0x91] < 0xfffffffffffff001) {
      regulator_disable();
    }
    if ((ulong)puVar2[0x90] < 0xfffffffffffff001) {
      uVar4 = mmc_regulator_set_ocr(puVar2,puVar2[0x90],0);
      return uVar4;
    }
  }
  return 0;
}

