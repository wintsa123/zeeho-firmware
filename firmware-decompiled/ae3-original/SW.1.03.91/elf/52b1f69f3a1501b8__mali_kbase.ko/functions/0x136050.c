// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_pm_runtime_init
// address: 0x136050
// body: available
// range: 0x136050-0x1360b3 inclusive
// range: 0x1360b8-0x1360c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 kbase_pm_runtime_init(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  _mcount();
  uVar7 = _DAT_001567b0;
  pcVar3 = _DAT_001567a8;
  *(code **)(param_1 + 0x150) = _DAT_001567a8;
  *(undefined8 *)(param_1 + 0x158) = uVar7;
  uVar6 = DAT_001567c8;
  uVar5 = DAT_001567c0;
  uVar4 = DAT_001567b8;
  uVar2 = DAT_001567a0;
  uVar7 = DAT_00156798;
  puVar1 = sunxi_pm_callbacks;
  *(undefined **)(param_1 + 0x2e0) = PTR_FUN_00156790;
  *(undefined **)(param_1 + 0x2e8) = puVar1;
  *(undefined8 *)(param_1 + 0x2f0) = uVar7;
  *(undefined8 *)(param_1 + 0x2f8) = uVar2;
  *(undefined8 *)(param_1 + 0x300) = uVar5;
  *(undefined8 *)(param_1 + 0x308) = uVar4;
  *(undefined8 *)(param_1 + 0x310) = uVar6;
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  uVar7 = (*pcVar3)(param_1);
  return uVar7;
}

