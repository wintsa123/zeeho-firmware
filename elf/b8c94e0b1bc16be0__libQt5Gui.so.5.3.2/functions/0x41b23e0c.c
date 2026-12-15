// 功能：QTextFormatCollection：检查是否具有 FormatCached。
// 名称：hasFormatCached
// 地址：0x41b23e0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::hasFormatCached(QTextFormat const&) const */

int QTextFormatCollection::hasFormatCached(QTextFormat *param_1)

{
  Node *pNVar1;
  QTextFormat *in_r1;
  int iVar2;
  int local_24;
  QTextFormat aQStack_20 [8];

  iVar2 = *(int *)(in_r1 + 4);
  local_24 = 0;
  if (*(int *)in_r1 != 0) {
    local_24 = FUN_41b2587e();
  }
  local_24 = local_24 + iVar2;
  pNVar1 = (Node *)FUN_41b251fe(param_1 + 8,&local_24);
  while( true ) {
    if ((*(Node **)(param_1 + 8) == pNVar1) || (*(int *)(pNVar1 + 8) != local_24)) {
      return 0;
    }
    iVar2 = *(int *)param_1;
    if (*(uint *)(pNVar1 + 0xc) < *(uint *)(iVar2 + 4)) {
      QTextFormat::QTextFormat
                (aQStack_20,
                 (QTextFormat *)(iVar2 + *(int *)(iVar2 + 0xc) + *(uint *)(pNVar1 + 0xc) * 8));
    }
    else {
      QTextFormat::QTextFormat(aQStack_20);
    }
    iVar2 = QTextFormat::operator==(aQStack_20,in_r1);
    QTextFormat::~QTextFormat(aQStack_20);
    if (iVar2 != 0) break;
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  }
  return iVar2;
}
