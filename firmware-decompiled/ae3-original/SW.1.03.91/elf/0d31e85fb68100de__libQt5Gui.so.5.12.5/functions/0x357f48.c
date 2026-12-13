// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00357f48
// address: 0x357f48
// body: available
// range: 0x357f48-0x358007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00357f48(long *param_1,undefined8 *param_2)

{
  void *__src;
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  FUN_002f30ec();
  cVar2 = FUN_001f4c20(*param_1);
  lVar3 = *param_1;
  if ((cVar2 != '\0') || ((int)(*(uint *)(lVar3 + 8) & 0x7fffffff) <= *(int *)(lVar3 + 4))) {
    FUN_002e0dc0(param_1,*(int *)(lVar3 + 4),*(int *)(lVar3 + 4) + 1,8);
  }
  lVar4 = *param_1;
  lVar5 = *(long *)(lVar4 + 0x10);
  __src = (void *)(lVar4 + lVar5);
  memmove((void *)((long)__src + 0x18),__src,(long)*(int *)(lVar4 + 4) * 0x18);
  uVar1 = *(undefined4 *)(param_2 + 1);
  lVar3 = *param_1;
  *(undefined8 *)(lVar4 + lVar5) = *param_2;
  *(undefined4 *)((long)__src + 8) = uVar1;
  *(undefined8 *)((long)__src + 0xc) = *(undefined8 *)((long)param_2 + 0xc);
  *(undefined2 *)((long)__src + 0x14) = *(undefined2 *)((long)param_2 + 0x14);
  *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  return;
}

