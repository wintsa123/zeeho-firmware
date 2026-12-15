// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_004099b4
// address: 0x4099b4
// body: available
// range: 0x4099b4-0x409a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004099b4(undefined8 param_1,undefined8 param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined8 extraout_x1;
  code *pcVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  
  auVar6._8_8_ = param_2;
  auVar6._0_8_ = param_1;
  if (param_4 != 0) {
    pcVar3 = *(code **)(xt_params + 0x28);
    auVar6 = (*pcVar3)(2,"unexpected \'!\' flag");
    param_3 = (uint)pcVar3;
  }
  auVar7 = auVar6._0_12_;
  uVar5 = *auVar6._0_8_;
  uVar1 = uVar5 & (param_3 ^ 0xffffffff);
  uVar4 = (ulong)uVar1;
  if (uVar1 != 0) {
    uVar2 = FUN_00403780(auVar6._8_8_ & 0xffffffff);
    FUN_00403780(uVar4 & 0xffffffff,extraout_x1,uVar2);
    pcVar3 = *(code **)(xt_params + 0x28);
    auVar7 = (*pcVar3)(2,"Cannot use -%c with -%c\n");
    uVar5 = (uint)pcVar3;
  }
  *auVar7._0_8_ = auVar7._8_4_ | uVar5;
  return;
}

