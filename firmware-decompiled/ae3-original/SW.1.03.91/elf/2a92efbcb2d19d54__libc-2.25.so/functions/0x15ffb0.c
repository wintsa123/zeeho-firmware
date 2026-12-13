// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_0015ffb0
// address: 0x15ffb0
// body: available
// range: 0x15ffb0-0x16004b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0015ffb0(uint *param_1,uint param_2,undefined8 param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  FUN_0016e060(param_1,0);
  uVar1 = *param_4;
  uVar4 = param_4[1];
  uVar3 = param_4[2];
  uVar2 = param_4[3];
  *(undefined **)(param_1 + 0x36) = &DAT_00243f00;
  *(undefined8 *)(param_1 + 0x38) = param_3;
  uVar2 = uVar2 ^ ___pointer_chk_guard;
  uVar4 = uVar4 ^ ___pointer_chk_guard;
  uVar3 = uVar3 ^ ___pointer_chk_guard;
  *(ulong *)(param_1 + 0x3a) = uVar1 ^ ___pointer_chk_guard;
  *(ulong *)(param_1 + 0x3c) = uVar4;
  *(ulong *)(param_1 + 0x3e) = uVar3;
  *(ulong *)(param_1 + 0x40) = uVar2;
  FUN_0016c038(param_1);
  *param_1 = *param_1 & 0xffffeff3 | param_2 & 0x100c;
  param_1[0x1c] = 0xfffffffe;
  return;
}

