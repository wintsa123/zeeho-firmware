// 功能：功能未能确认；可见返回表达式 uVar12 & 0xffffffff。
// rea decompile_all
// name: FUN_002a0ae8
// address: 0x2a0ae8
// body: available
// range: 0x2a0ae8-0x2a0c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002a0ae8(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  
  lVar8 = *param_1;
  if (0 < *(int *)(lVar8 + 0xc) - *(int *)(lVar8 + 8)) {
    plVar7 = (long *)(lVar8 + (long)*(int *)(lVar8 + 8) * 8 + 8);
    plVar4 = (long *)FUN_001f3344();
    do {
      plVar7 = plVar7 + 1;
      if (plVar4 == plVar7) {
        return 0;
      }
      lVar8 = *param_2;
    } while ((*(long *)*plVar7 != lVar8) ||
            (iVar2 = (int)((long *)*plVar7)[1], iVar2 != (int)param_2[1]));
    lVar5 = FUN_001f3330(param_1);
    iVar9 = (int)((long)plVar7 - lVar5 >> 3);
    if (iVar9 != -1) {
      FUN_002a0aac(param_1);
      lVar5 = *param_1 + 0x10;
      iVar3 = *(int *)(*param_1 + 8);
      puVar6 = (undefined8 *)FUN_001f3344(param_1);
      lVar10 = ((long)iVar3 + (long)iVar9) * 8;
      puVar1 = (undefined8 *)(lVar5 + lVar10);
      operator_delete(*(void **)(lVar5 + lVar10));
      puVar11 = puVar1;
      puVar13 = puVar1;
      while (puVar11 = puVar11 + 1, puVar6 != puVar11) {
        plVar7 = (long *)*puVar11;
        if ((lVar8 == *plVar7) && (iVar2 == (int)plVar7[1])) {
          operator_delete(plVar7);
        }
        else {
          *puVar13 = *puVar11;
          puVar13 = puVar13 + 1;
        }
      }
      uVar12 = (long)((long)puVar1 +
                     ((((long)puVar6 - (long)(puVar1 + 1) & 0xfffffffffffffff8U) + 8) -
                     (long)puVar13)) >> 3;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - (int)uVar12;
      return uVar12 & 0xffffffff;
    }
  }
  return 0;
}

