// 功能：功能未能确认；可见对 QCursor::shape、QCursor::hotSpot 的调用。
// rea decompile_all
// name: operator==
// address: 0x216af4
// body: available
// range: 0x216af4-0x216c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QCursor const&, QCursor const&) */

bool operator==(QCursor *param_1,QCursor *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  QPixmap *this;
  
  if (*(long *)param_1 == *(long *)param_2) {
    return true;
  }
  iVar2 = QCursor::shape(param_1);
  if ((iVar2 == 0x18) && (iVar2 = QCursor::shape(param_2), iVar2 == 0x18)) {
    uVar3 = QCursor::hotSpot(param_1);
    uVar4 = QCursor::hotSpot(param_2);
    if (((int)uVar3 == (int)uVar4) && ((int)((ulong)uVar3 >> 0x20) == (int)((ulong)uVar4 >> 0x20)))
    {
      cVar1 = QPixmap::isNull((QPixmap *)(*(long *)param_1 + 0x18));
      if (cVar1 == '\0') {
        lVar5 = QPixmap::cacheKey((QPixmap *)(*(long *)param_1 + 0x18));
        this = (QPixmap *)(*(long *)param_2 + 0x18);
LAB_00216b90:
        lVar6 = QPixmap::cacheKey(this);
        return lVar5 == lVar6;
      }
      cVar1 = QPixmap::isNull((QPixmap *)(*(long *)param_2 + 0x18));
      if (cVar1 != '\0') {
        lVar5 = QPixmap::cacheKey(*(QPixmap **)(*(long *)param_1 + 8));
        lVar6 = QPixmap::cacheKey(*(QPixmap **)(*(long *)param_2 + 8));
        if (lVar5 == lVar6) {
          lVar5 = QPixmap::cacheKey(*(QPixmap **)(*(long *)param_1 + 0x10));
          this = *(QPixmap **)(*(long *)param_2 + 0x10);
          goto LAB_00216b90;
        }
      }
    }
  }
  return false;
}

