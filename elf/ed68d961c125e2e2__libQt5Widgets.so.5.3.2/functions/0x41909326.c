// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::blockFormat、QTextCursor::currentList、QTextBlockFormat::QTextBlockFormat、QTextFormat::intProperty、FUN_4190e230，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41909326
// 地址：0x41909326
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41909326(int param_1)

{
  QTextBlock *pQVar1;
  int iVar2;
  QTextBlockFormat *this;
  QTextFormat aQStack_30 [8];
  QTextFormat aQStack_28 [8];
  QTextBlockFormat aQStack_20 [8];

  this = aQStack_20;
  QTextCursor::blockFormat();
  pQVar1 = (QTextBlock *)QTextCursor::currentList();
  if (pQVar1 == (QTextBlock *)0x0) {
    QTextBlockFormat::QTextBlockFormat(this);
    iVar2 = QTextFormat::intProperty((int)aQStack_30);
    FUN_4190e230(this,iVar2 + 1);
    QTextCursor::mergeBlockFormat((QTextBlockFormat *)(param_1 + 0x48));
  }
  else {
    this = (QTextBlockFormat *)aQStack_28;
    FUN_4190e278(this,pQVar1);
    iVar2 = QTextFormat::intProperty((int)this);
    FUN_4190e254(this,iVar2 + 1);
    QTextCursor::block();
    iVar2 = QTextList::itemNumber(pQVar1);
    if (iVar2 == 1) {
      QTextObject::setFormat((QTextFormat *)pQVar1);
    }
    else {
      QTextCursor::createList((QTextListFormat *)(param_1 + 0x48));
    }
  }
  QTextFormat::~QTextFormat((QTextFormat *)this);
  QTextFormat::~QTextFormat(aQStack_30);
  return;
}
