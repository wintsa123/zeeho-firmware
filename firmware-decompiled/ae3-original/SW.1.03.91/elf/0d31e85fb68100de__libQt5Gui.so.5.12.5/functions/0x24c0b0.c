// 功能：功能未能确认；可见对 QPaintEngine::drawTextItem、QBuffer::pos 的调用。
// rea decompile_all
// name: FUN_0024c0b0
// address: 0x24c0b0
// body: available
// range: 0x24c0b0-0x24c38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024c0b0(QPaintEngine *param_1,QPointF *param_2,QTextItem *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  QDataStream *pQVar5;
  long lVar6;
  double dVar7;
  QString aQStack_38 [8];
  long local_30;
  double dStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar6 = *(long *)(param_1 + 0x18);
  if (*(long *)(param_3 + 0x30) == 0) {
    QPaintEngine::drawTextItem(param_1,param_2,param_3);
  }
  lVar4 = *(long *)(lVar6 + 0xd0);
  pQVar5 = (QDataStream *)(lVar6 + 0xa8);
  iVar2 = *(int *)(lVar4 + 0x20);
  *(int *)(lVar4 + 0x18) = *(int *)(lVar4 + 0x18) + 1;
  if (iVar2 < 9) {
    if (iVar2 != 8) {
      QDataStream::operator<<(pQVar5,'\x13');
      QDataStream::operator<<(pQVar5,'\0');
      uVar1 = QBuffer::pos();
      pQVar5 = (QDataStream *)operator<<(pQVar5,param_2);
      QTextItem::text();
      operator<<(pQVar5,(QString *)&local_20);
      FUN_001f37ac((QString *)&local_20);
      local_20 = *(undefined8 *)param_2;
      local_18 = *(undefined8 *)(param_2 + 8);
      local_10 = 0x3ff0000000000000;
      uStack_8 = 0x3ff0000000000000;
    }
    else {
      QDataStream::operator<<(pQVar5,'\x15');
      QDataStream::operator<<(pQVar5,'\0');
      uVar1 = QBuffer::pos();
      lVar6 = *(long *)param_2;
      dVar7 = *(double *)(param_2 + 8);
      dStack_28 = (double)QTextItem::ascent(param_3);
      dStack_28 = dVar7 - dStack_28;
      local_30 = lVar6;
      pQVar5 = (QDataStream *)operator<<(pQVar5,(QPointF *)&local_30);
      QTextItem::text();
      pQVar5 = (QDataStream *)operator<<(pQVar5,aQStack_38);
      QTextItem::font();
      pQVar5 = (QDataStream *)operator<<(pQVar5,(QFont *)&local_20);
      iVar3 = QTextItem::renderFlags(param_3);
      QDataStream::operator<<(pQVar5,iVar3);
      QFont::~QFont((QFont *)&local_20);
      FUN_001f37ac(aQStack_38);
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
    }
    FUN_0024ac30(param_1,uVar1,(QString *)&local_20,iVar2 != 8);
  }
  else {
    QDataStream::operator<<(pQVar5,'\x15');
    QDataStream::operator<<(pQVar5,'\0');
    uVar1 = QBuffer::pos();
    QTextItem::font();
    QFont::setUnderline((QFont *)&local_30,false);
    QFont::setStrikeOut((QFont *)&local_30,false);
    QFont::setOverline((QFont *)&local_30,false);
    if (param_3[0x10] == (QTextItem)0x0) {
      dVar7 = 0.0;
    }
    else {
      dVar7 = (double)*(int *)(param_3 + 8) * 0.015625;
    }
    pQVar5 = (QDataStream *)operator<<(pQVar5,param_2);
    QTextItem::text();
    pQVar5 = (QDataStream *)operator<<(pQVar5,(QString *)&local_20);
    pQVar5 = (QDataStream *)operator<<(pQVar5,(QFont *)&local_30);
    iVar2 = QTextItem::renderFlags(param_3);
    pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,iVar2);
    iVar2 = *(int *)(local_30 + 0x40);
    iVar3 = qt_defaultDpi();
    pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,(double)iVar2 / (double)iVar3);
    QDataStream::operator<<(pQVar5,dVar7);
    FUN_001f37ac((QString *)&local_20);
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    FUN_0024ac30(param_1,uVar1,(QString *)&local_20,0);
    QFont::~QFont((QFont *)&local_30);
  }
  return;
}

