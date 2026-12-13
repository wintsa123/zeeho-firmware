// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002395cc
// address: 0x2395cc
// body: available
// range: 0x2395cc-0x2396d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002395cc(int *param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  int *__src;
  int *piVar6;
  
  uVar5 = param_1[1];
  __src = *(int **)(param_1 + 2);
  uVar1 = uVar5;
  if ((int)param_2 < (int)uVar5) {
    uVar1 = param_2;
  }
  iVar4 = (int)param_3;
  if (*param_1 != iVar4) {
    if (iVar4 < 5) {
      *param_1 = 4;
      *(int **)(param_1 + 2) = param_1 + 4;
    }
    else {
      pvVar2 = malloc(-(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3);
      *param_1 = iVar4;
      *(void **)(param_1 + 2) = pvVar2;
    }
    param_1[1] = 0;
    memcpy(*(void **)(param_1 + 2),__src,
           -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  }
  piVar6 = __src + (long)(int)uVar5 * 2;
  param_1[1] = uVar1;
  for (; piVar6 = piVar6 + -2, (int)param_2 < (int)uVar5; uVar5 = uVar5 - 1) {
    FUN_0021a56c(piVar6);
  }
  if ((__src != param_1 + 4) && (__src != *(int **)(param_1 + 2))) {
    free(__src);
  }
  while( true ) {
    uVar1 = param_1[1];
    if ((int)param_2 <= (int)uVar1) break;
    param_1[1] = uVar1 + 1;
    uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
    if (*(long *)(param_1 + 2) + uVar3 != 0) {
      *(undefined8 **)(*(long *)(param_1 + 2) + uVar3) = &QArrayData::shared_null;
    }
  }
  return;
}

