// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_00219dd4
// address: 0x219dd4
// body: available
// range: 0x219dd4-0x219ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00219dd4(long *param_1,char param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  
  if ((*(int *)*param_1 != 1) || (param_2 != '\0')) {
    pvVar8 = operator_new(0x18);
    iVar4 = *(int *)(*param_1 + 0xc);
    if (param_2 != '\0') {
      iVar4 = iVar4 + 1;
    }
    FUN_00219c78(pvVar8,iVar4);
    for (lVar9 = 0; piVar11 = (int *)*param_1, (int)lVar9 < piVar11[1]; lVar9 = lVar9 + 1) {
      puVar1 = (undefined8 *)(*(long *)(piVar11 + 4) + lVar9 * 0x10);
      uVar10 = *(ulong *)(*(long *)(piVar11 + 4) + lVar9 * 0x10);
      if ((uVar10 != 0) && (*(uint *)(puVar1 + 1) < param_3)) {
        uVar5 = *(uint *)((long)pvVar8 + 4);
        iVar4 = 0;
        if ((long)(int)uVar5 != 0) {
          iVar4 = (int)(uVar10 / (ulong)(long)(int)uVar5);
        }
        uVar6 = (int)uVar10 - iVar4 * uVar5;
        while (puVar2 = (undefined8 *)(*(long *)((long)pvVar8 + 0x10) + (ulong)uVar6 * 0x10),
              *(long *)(*(long *)((long)pvVar8 + 0x10) + (ulong)uVar6 * 0x10) != 0) {
          uVar7 = 0;
          if (uVar5 != 0) {
            uVar7 = (uVar6 + 1) / uVar5;
          }
          uVar6 = (uVar6 + 1) - uVar7 * uVar5;
        }
        uVar3 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
      }
    }
    iVar4 = *piVar11;
    *(uint *)((long)pvVar8 + 8) = param_3;
    *piVar11 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      free(*(void **)(piVar11 + 4));
      operator_delete(piVar11);
    }
    *param_1 = (long)pvVar8;
  }
  return;
}

