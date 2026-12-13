// 功能：功能未能确认；函数体调用了 FUN_0029ddf0、FUN_0029cf14。
// rea decompile_all
// name: QTextFormat::properties
// address: 0x29bd0c
// body: available
// range: 0x29bd0c-0x29be13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextFormat::properties() const */

void QTextFormat::properties(void)

{
  int *piVar1;
  long *in_x0;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long *in_x8;
  long lVar8;
  long lVar9;
  long lVar10;
  
  *in_x8 = (long)&QMapDataBase::shared_null;
  if (*in_x0 != 0) {
    for (lVar8 = 0; lVar10 = *(long *)(*in_x0 + 8), (int)lVar8 < *(int *)(lVar10 + 4);
        lVar8 = lVar8 + 1) {
      lVar9 = *(long *)(lVar10 + 0x10);
      FUN_0029ddf0();
      lVar2 = *in_x8;
      bVar5 = true;
      lVar7 = 0;
      lVar9 = lVar9 + lVar8 * 0x18;
      piVar1 = (int *)(lVar10 + lVar9);
      lVar4 = lVar2 + 8;
      lVar6 = *(long *)(lVar2 + 0x10);
      while (lVar6 != 0) {
        bVar5 = *(int *)(lVar6 + 0x18) < *piVar1;
        if (bVar5) {
          lVar3 = *(long *)(lVar6 + 0x10);
        }
        else {
          lVar3 = *(long *)(lVar6 + 8);
          lVar7 = lVar6;
        }
        bVar5 = !bVar5;
        lVar4 = lVar6;
        lVar6 = lVar3;
      }
      if ((lVar7 == 0) || (*(int *)(lVar10 + lVar9) < *(int *)(lVar7 + 0x18))) {
        FUN_0029cf14(lVar2,piVar1,(QVariant *)(piVar1 + 2),lVar4,bVar5);
      }
      else {
        ::QVariant::operator=((QVariant *)(lVar7 + 0x20),(QVariant *)(piVar1 + 2));
      }
    }
  }
  return;
}

