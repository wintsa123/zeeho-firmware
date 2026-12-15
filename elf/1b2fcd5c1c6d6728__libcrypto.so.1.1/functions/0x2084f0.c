// 功能：功能未能确认。
// rea decompile_all
// name: FUN_002084f0
// address: 0x2084f0
// body: available
// range: 0x2084f0-0x2085b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002084f0(long param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  param_1 = param_1 + param_3 * 4;
  uVar1 = *param_2;
  uVar3 = param_2[1];
  uVar2 = param_2[2];
  uVar4 = param_2[3];
  *(int *)(param_1 + -4) = (int)uVar1;
  *(int *)(param_1 + 0x3c) = (int)uVar3;
  *(int *)(param_1 + 0x7c) = (int)uVar2;
  *(int *)(param_1 + 0xbc) = (int)uVar4;
  *(int *)(param_1 + 0xfc) = (int)((ulong)uVar1 >> 0x20);
  *(int *)(param_1 + 0x13c) = (int)((ulong)uVar3 >> 0x20);
  *(int *)(param_1 + 0x17c) = (int)((ulong)uVar2 >> 0x20);
  *(int *)(param_1 + 0x1bc) = (int)((ulong)uVar4 >> 0x20);
  uVar1 = param_2[4];
  uVar3 = param_2[5];
  uVar2 = param_2[6];
  uVar4 = param_2[7];
  *(int *)(param_1 + 0x1fc) = (int)uVar1;
  *(int *)(param_1 + 0x23c) = (int)uVar3;
  *(int *)(param_1 + 0x27c) = (int)uVar2;
  *(int *)(param_1 + 700) = (int)uVar4;
  *(int *)(param_1 + 0x2fc) = (int)((ulong)uVar1 >> 0x20);
  *(int *)(param_1 + 0x33c) = (int)((ulong)uVar3 >> 0x20);
  *(int *)(param_1 + 0x37c) = (int)((ulong)uVar2 >> 0x20);
  *(int *)(param_1 + 0x3bc) = (int)((ulong)uVar4 >> 0x20);
  uVar1 = param_2[8];
  uVar3 = param_2[9];
  uVar2 = param_2[10];
  uVar4 = param_2[0xb];
  *(int *)(param_1 + 0x3fc) = (int)uVar1;
  *(int *)(param_1 + 0x43c) = (int)uVar3;
  *(int *)(param_1 + 0x47c) = (int)uVar2;
  *(int *)(param_1 + 0x4bc) = (int)uVar4;
  *(int *)(param_1 + 0x4fc) = (int)((ulong)uVar1 >> 0x20);
  *(int *)(param_1 + 0x53c) = (int)((ulong)uVar3 >> 0x20);
  *(int *)(param_1 + 0x57c) = (int)((ulong)uVar2 >> 0x20);
  *(int *)(param_1 + 0x5bc) = (int)((ulong)uVar4 >> 0x20);
  return;
}

