// 功能：调用 QAbstractTextDocumentLayout::documentSizeChanged 处理状态变化。
// rea decompile_all
// name: QTextDocumentLayout::documentChanged
// address: 0x2bb794
// body: available
// range: 0x2bb794-0x2bba2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentLayout::documentChanged(int, int, int) */

void QTextDocumentLayout::documentChanged(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  QAbstractTextDocumentLayout *this;
  byte bVar5;
  int in_w3;
  long lVar6;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this = (QAbstractTextDocumentLayout *)(ulong)(uint)param_1;
  lVar6 = *(long *)(this + 8);
  iVar4 = QAbstractTextDocumentLayout::document(this);
  QTextDocument::findBlock(iVar4);
  iVar4 = QAbstractTextDocumentLayout::document(this);
  QTextDocument::findBlock(iVar4);
  cVar3 = QTextBlock::isValid((QTextBlock *)&local_40);
  if (cVar3 != '\0') {
    QTextBlock::next();
    local_40 = local_20;
    local_38 = (int)local_18;
  }
  while ((cVar3 = QTextBlock::isValid((QTextBlock *)&local_50), cVar3 != '\0' &&
         ((local_50 != local_40 || (local_48 != local_38))))) {
    QTextBlock::clearLayout((QTextBlock *)&local_50);
    QTextBlock::next();
    local_50 = local_20;
    local_48 = (int)local_18;
  }
  cVar3 = FUN_002bbf3c(*(long *)(lVar6 + 0x88) + 0x1a8);
  if (cVar3 != '\0') {
    return;
  }
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  *(undefined4 *)(lVar6 + 0xf4) = 1000;
  QBasicTimer::stop();
  bVar5 = *(byte *)(lVar6 + 0x100);
  *(byte *)(lVar6 + 0x100) = bVar5 | 2;
  iVar4 = FUN_002aec3c(*(long *)(lVar6 + 0x88) + 0xf8,0);
  if (0 < iVar4) {
    iVar1 = in_w3;
    if (in_w3 < param_3) {
      iVar1 = param_3;
    }
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = (iVar1 * 100) / iVar4;
    }
    if ((iVar2 < 5) && ((*(int *)(lVar6 + 0xf0) == -1 || ((bVar5 & 1) == 0)))) {
      bVar5 = bVar5 & 0xfe | 2;
      goto LAB_002bb910;
    }
  }
  bVar5 = bVar5 | 3;
LAB_002bb910:
  *(byte *)(lVar6 + 0x100) = bVar5;
  if (in_w3 == iVar4 && param_3 == 0) {
    *(undefined4 *)(lVar6 + 0xf0) = 0;
    *(undefined1 *)(lVar6 + 0x110) = 0;
    FUN_002bcd88(lVar6 + 0x118,0);
    FUN_002bb2c8(lVar6);
  }
  else {
    FUN_002baf50(lVar6,param_2);
    local_20 = doLayout((QTextDocumentLayout *)this,param_2,param_3,in_w3);
    local_18 = in_d1;
    local_10 = in_d2;
    uStack_8 = in_d3;
  }
  if ((*(int *)(lVar6 + 0xf8) == 0) && (*(int *)(lVar6 + 0xf0) != -1)) {
    QBasicTimer::start((int)lVar6 + 0xf8,(QObject *)0xa);
  }
  bVar5 = *(byte *)(lVar6 + 0x100);
  *(byte *)(lVar6 + 0x100) = bVar5 & 0xfd;
  if ((bVar5 & 1) != 0) {
    local_30 = dynamicDocumentSize((QTextDocumentLayout *)this);
    uStack_28 = in_d1;
    cVar3 = FUN_002b18e0(local_30,*(undefined8 *)(lVar6 + 0xa0));
    if ((cVar3 == '\0') ||
       (cVar3 = FUN_002b18e0(in_d1,*(undefined8 *)(lVar6 + 0xa8)), cVar3 == '\0')) {
      *(undefined8 *)(lVar6 + 0xa0) = local_30;
      *(undefined8 *)(lVar6 + 0xa8) = uStack_28;
      QAbstractTextDocumentLayout::documentSizeChanged(this,(QSizeF *)&local_30);
    }
  }
  cVar3 = FUN_002bbf60((QRectF *)&local_20);
  if (cVar3 == '\0') {
    local_20 = 0;
    local_18 = 0;
    local_10 = 0x41dfffffffc00000;
    uStack_8 = 0x41dfffffffc00000;
  }
  QAbstractTextDocumentLayout::update(this,(QRectF *)&local_20);
  return;
}

