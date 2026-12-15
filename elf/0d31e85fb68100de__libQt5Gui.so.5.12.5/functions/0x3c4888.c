// 功能：功能未能确认；可见调用方 QStandardItemModel::itemData。
// rea decompile_all
// name: FUN_003c4888
// address: 0x3c4888
// body: available
// range: 0x3c4888-0x3c4987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003c4888(long *param_1,long param_2)

{
  char cVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  int *piVar9;
  
  lVar8 = *(long *)(param_2 + 0x10);
  *param_1 = (long)&QMapDataBase::shared_null;
  for (piVar9 = (int *)(lVar8 + *(long *)(lVar8 + 0x10));
      piVar2 = (int *)FUN_003c0ba4(*(undefined8 *)(param_2 + 0x10)), piVar9 != piVar2;
      piVar9 = piVar9 + 6) {
    if (*piVar9 != 0xff) {
      cVar1 = FUN_001f4c20(*param_1);
      if (cVar1 != '\0') {
        FUN_003c82dc(param_1);
      }
      lVar3 = *param_1;
      bVar7 = true;
      lVar5 = 0;
      lVar8 = *(long *)(lVar3 + 0x10);
      lVar6 = lVar3 + 8;
      while (lVar4 = lVar8, lVar4 != 0) {
        bVar7 = *(int *)(lVar4 + 0x18) < *piVar9;
        if (bVar7) {
          lVar8 = *(long *)(lVar4 + 0x10);
        }
        else {
          lVar8 = *(long *)(lVar4 + 8);
          lVar5 = lVar4;
        }
        bVar7 = !bVar7;
        lVar6 = lVar4;
      }
      if ((lVar5 == 0) || (*piVar9 < *(int *)(lVar5 + 0x18))) {
        FUN_0029cf14(lVar3,piVar9,(QVariant *)(piVar9 + 2),lVar6,bVar7);
      }
      else {
        QVariant::operator=((QVariant *)(lVar5 + 0x20),(QVariant *)(piVar9 + 2));
      }
    }
  }
  return param_1;
}

