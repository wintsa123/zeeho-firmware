// 功能：功能未能确认；可见对 rowCount 的调用。
// rea decompile_all
// name: QStandardItem::takeRow
// address: 0x3c2ba8
// body: available
// range: 0x3c2ba8-0x3c2ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardItem::takeRow(int) */

void QStandardItem::takeRow(int param_1)

{
  int iVar1;
  int iVar2;
  QStandardItem *this;
  long *plVar3;
  int in_w1;
  undefined8 *in_x8;
  long *plVar4;
  int iVar5;
  long lVar6;
  
  this = (QStandardItem *)(ulong)(uint)param_1;
  plVar4 = *(long **)(this + 8);
  *in_x8 = &QListData::shared_null;
  if ((-1 < in_w1) && (iVar2 = rowCount(this), in_w1 < iVar2)) {
    if (*plVar4 != 0) {
      FUN_003c18b4(*(undefined8 *)(*plVar4 + 8),this,in_w1,in_w1);
    }
    iVar2 = FUN_003c6b90(plVar4,in_w1,0);
    if (iVar2 != -1) {
      iVar1 = *(int *)((long)plVar4 + 0x24);
      FUN_003c6f50();
      for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
        plVar3 = (long *)FUN_003c6cd0(plVar4 + 3,iVar2 + iVar5);
        if (*plVar3 != 0) {
          lVar6 = *(long *)(*plVar3 + 8);
          FUN_003c20d4(lVar6,0);
          *(undefined8 *)(lVar6 + 8) = 0;
        }
        FUN_003c7840();
      }
      FUN_003c7a10(plVar4 + 3,iVar2,iVar1);
    }
    *(int *)(plVar4 + 4) = (int)plVar4[4] + -1;
    if (*plVar4 != 0) {
      FUN_003c23ac(*(undefined8 *)(*plVar4 + 8),this,in_w1,1);
    }
  }
  return;
}

