// 功能：功能未能确认；函数体调用了 FUN_003f4500。
// rea decompile_all
// name: FUN_003f4c24
// address: 0x3f4c24
// body: available
// range: 0x3f4c24-0x3f4cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f4c24(long param_1,undefined4 param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if ((*(long *)(param_1 + 200) != *(long *)(param_1 + 0xc0)) ||
     (*(int *)(param_1 + 0xb4) != *(int *)(param_1 + 0xac))) {
    cVar2 = FUN_003f4500(param_1,1);
    if (cVar2 == '\0') {
      return;
    }
    puVar4 = (undefined8 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xac) * 0x14);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 200) + (ulong)*(uint *)(param_1 + 0xb4) * 0x14);
    uVar1 = puVar4[1];
    *puVar3 = *puVar4;
    puVar3[1] = uVar1;
    *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar4 + 2);
  }
  *(undefined4 *)(*(long *)(param_1 + 200) + (ulong)*(uint *)(param_1 + 0xb4) * 0x14) = param_2;
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
  return;
}

