// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QTextOption::tabArray
// address: 0x2a1394
// body: available
// range: 0x2a1394-0x2a14cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextOption::tabArray() const */

void QTextOption::tabArray(void)

{
  char cVar1;
  long in_x0;
  undefined8 uVar2;
  Data *pDVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  undefined8 *in_x8;
  
  plVar9 = *(long **)(in_x0 + 0x18);
  *in_x8 = &QListData::shared_null;
  if (plVar9 != (long *)0x0) {
    lVar10 = *plVar9;
    if (QListData::shared_null._4_4_ < *(int *)(lVar10 + 0xc) - *(int *)(lVar10 + 8)) {
      cVar1 = FUN_001f4c20();
      if (cVar1 == '\0') {
        QListData::realloc((int)in_x8);
      }
      else {
        uVar2 = FUN_001f3330();
        pDVar3 = (Data *)QListData::detach((int)in_x8);
        uVar4 = FUN_001f3330();
        uVar5 = FUN_001f3344();
        FUN_002a0ed4(uVar4,uVar5,uVar2);
        cVar1 = FUN_001f3758(pDVar3);
        if (cVar1 == '\0') {
          QListData::dispose(pDVar3);
        }
      }
    }
    for (puVar6 = (undefined8 *)FUN_001f3330(*(undefined8 *)(in_x0 + 0x18));
        puVar7 = (undefined8 *)FUN_001f3344(*(undefined8 *)(in_x0 + 0x18)), puVar7 != puVar6;
        puVar6 = puVar6 + 1) {
      puVar7 = (undefined8 *)*puVar6;
      cVar1 = FUN_001f4c20(*in_x8);
      if (cVar1 == '\0') {
        uVar2 = *puVar7;
        puVar7 = (undefined8 *)QListData::append();
        *puVar7 = uVar2;
      }
      else {
        puVar8 = (undefined8 *)FUN_002a1594();
        *puVar8 = *puVar7;
      }
    }
  }
  return;
}

