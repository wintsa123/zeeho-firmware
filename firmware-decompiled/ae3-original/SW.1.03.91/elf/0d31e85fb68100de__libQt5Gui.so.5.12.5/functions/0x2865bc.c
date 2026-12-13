// 功能：功能未能确认；可见调用方 QTextEngine::itemize。
// rea decompile_all
// name: FUN_002865bc
// address: 0x2865bc
// body: available
// range: 0x2865bc-0x2866a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002865bc(int *param_1,int param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  int iVar5;
  int *__ptr;
  
  __ptr = *(int **)(param_1 + 2);
  iVar1 = param_1[1];
  if (param_2 < param_1[1]) {
    iVar1 = param_2;
  }
  iVar5 = (int)param_3;
  if (*param_1 != iVar5) {
    if (iVar5 < 0x41) {
      *param_1 = 0x40;
      *(int **)(param_1 + 2) = param_1 + 4;
    }
    else {
      pvVar3 = malloc(-(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3);
      *param_1 = iVar5;
      *(void **)(param_1 + 2) = pvVar3;
    }
    param_1[1] = 0;
    while( true ) {
      uVar2 = param_1[1];
      if (iVar1 <= (int)uVar2) break;
      uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      if (*(long *)(param_1 + 2) + uVar4 != 0) {
        *(undefined8 *)(*(long *)(param_1 + 2) + uVar4) = *(undefined8 *)((long)__ptr + uVar4);
      }
      param_1[1] = param_1[1] + 1;
    }
  }
  param_1[1] = iVar1;
  if ((param_1 + 4 != __ptr) && (*(int **)(param_1 + 2) != __ptr)) {
    free(__ptr);
  }
  while (param_1[1] < param_2) {
    param_1[1] = param_1[1] + 1;
  }
  return;
}

