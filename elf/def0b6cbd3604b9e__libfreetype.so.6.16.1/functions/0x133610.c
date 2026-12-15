// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00133610
// address: 0x133610
// body: available
// range: 0x133610-0x13370f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00133610(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = *(undefined8 *)(param_1 + 0xb8);
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0xb0) + 0x10);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_0011266c(uVar1,*(undefined8 *)(param_1 + 0x208));
  *(undefined8 *)(param_1 + 0x208) = 0;
  FUN_0011266c(uVar1,*(undefined8 *)(param_1 + 0x210));
  *(undefined8 *)(param_1 + 0x210) = 0;
  FUN_0011266c(uVar1,*(undefined8 *)(param_1 + 0x218));
  *(undefined8 *)(param_1 + 0x218) = 0;
  FUN_0011266c(uVar1,*(undefined8 *)(param_1 + 0x200));
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  FUN_0011266c(uVar1,*(undefined8 *)(param_1 + 0x228));
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x228) = 0;
  FUN_0011266c(uVar1,*(undefined8 *)(param_1 + 600));
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  FUN_0011266c(uVar1,*(undefined8 *)(param_1 + 0x238));
  *(undefined4 *)(param_1 + 0x230) = 0;
  plVar2 = *(long **)(param_1 + 0x268);
  *(undefined8 *)(param_1 + 0x238) = 0;
  while (plVar2 != (long *)0x0) {
    plVar2 = (long *)*plVar2;
    FUN_0011266c(uVar1);
  }
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  FUN_0011266c(uVar3,*(undefined8 *)(param_1 + 0x40));
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}

