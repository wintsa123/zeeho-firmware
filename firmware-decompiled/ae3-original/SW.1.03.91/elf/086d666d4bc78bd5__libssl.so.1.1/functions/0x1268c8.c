// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd60 处的操作。
// rea decompile_all
// name: FUN_001268c8
// address: 0x1268c8
// body: available
// range: 0x1268c8-0x126937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001268c8(long param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  int iVar1;
  
  *(undefined8 *)(param_1 + 0xd60) = 0;
  *(undefined8 *)(param_1 + 0xd68) = 0;
  *(undefined8 *)(param_1 + 0xd70) = 0;
  *(undefined8 *)(param_1 + 0xd78) = 0;
  *(undefined8 *)(param_1 + 0xd80) = 0;
  *(undefined8 *)(param_1 + 0xd88) = 0;
  *(undefined8 *)(param_1 + 0xd90) = 0;
  *(undefined8 *)(param_1 + 0xd98) = 0;
  *(undefined8 *)(param_1 + 0xda0) = 0;
  *(undefined8 *)(param_1 + 0xda8) = 0;
  *(undefined4 *)(param_1 + 0xd64) = 0x16;
  *(long *)(param_1 + 0xd68) = param_2;
  *(undefined8 *)(param_1 + 0xda8) = *param_3;
  *(undefined8 *)(param_1 + 0xd78) = param_4;
  *(long *)(param_1 + 0x1760) = *(long *)(param_1 + 0x838);
  *(long *)(param_1 + 0xd80) = *(long *)(param_1 + 0x838) + 0xd;
  *(long *)(param_1 + 0x1768) = param_2 + 0xd;
  iVar1 = FUN_001213f0(param_1,*(long *)(param_1 + 0x17c8) + 0x38,param_1 + 0xda8);
  return 0 < iVar1;
}

