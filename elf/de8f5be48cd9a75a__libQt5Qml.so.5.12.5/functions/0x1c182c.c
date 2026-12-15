// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_001c182c
// address: 0x1c182c
// body: available
// range: 0x1c182c-0x1c19b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c182c(int *param_1,int param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  int *__ptr;
  int iVar9;
  long lVar10;
  
  iVar9 = param_1[1];
  __ptr = *(int **)(param_1 + 2);
  iVar2 = iVar9;
  if (param_2 < iVar9) {
    iVar2 = param_2;
  }
  iVar6 = (int)param_3;
  if (*param_1 != iVar6) {
    if (iVar6 < 0x101) {
      *param_1 = 0x100;
      *(int **)(param_1 + 2) = param_1 + 4;
    }
    else {
      pvVar4 = malloc(-(param_3 >> 0x1f & 1) & 0xffffffe000000000 | (param_3 & 0xffffffff) << 5);
      *param_1 = iVar6;
      *(void **)(param_1 + 2) = pvVar4;
    }
    param_1[1] = 0;
    while( true ) {
      uVar3 = param_1[1];
      if (iVar2 <= (int)uVar3) break;
      lVar10 = *(long *)(param_1 + 2);
      uVar7 = -(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar3 << 5;
      lVar1 = lVar10 + uVar7;
      if (lVar1 != 0) {
        lVar5 = *(long *)((long)__ptr + uVar7 + 8);
        *(long *)(lVar1 + 8) = lVar5;
        *(undefined8 *)(lVar1 + 0x10) = 0;
        *(undefined8 *)(lVar1 + 0x18) = 0;
        if (lVar5 != 0) {
          FUN_001c0618();
        }
        *(undefined ***)(lVar10 + uVar7) = &PTR_FUN_003e3e50;
      }
      (*(code *)**(undefined8 **)(__ptr + (long)param_1[1] * 8))(__ptr + (long)param_1[1] * 8);
      param_1[1] = param_1[1] + 1;
    }
  }
  param_1[1] = iVar2;
  piVar8 = __ptr + (long)iVar9 * 8;
  for (; piVar8 = piVar8 + -8, param_2 < iVar9; iVar9 = iVar9 + -1) {
    (*(code *)**(undefined8 **)piVar8)(piVar8);
  }
  if ((__ptr != param_1 + 4) && (__ptr != *(int **)(param_1 + 2))) {
    free(__ptr);
  }
  while( true ) {
    uVar3 = param_1[1];
    if (param_2 <= (int)uVar3) break;
    lVar10 = *(long *)(param_1 + 2);
    param_1[1] = uVar3 + 1;
    uVar7 = -(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar3 << 5;
    lVar1 = lVar10 + uVar7;
    if (lVar1 != 0) {
      *(undefined8 *)(lVar1 + 8) = 0;
      *(undefined8 *)(lVar1 + 0x10) = 0;
      *(undefined8 *)(lVar1 + 0x18) = 0;
      *(undefined ***)(lVar10 + uVar7) = &PTR_FUN_003e3e50;
    }
  }
  return;
}

