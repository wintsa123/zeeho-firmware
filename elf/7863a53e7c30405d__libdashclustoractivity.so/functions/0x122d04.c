// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x122d04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QList<BtPhoneHistoryRecord> >::destroySubTree() */

void __thiscall
QMapNode<QString,QList<BtPhoneHistoryRecord>>::destroySubTree
          (QMapNode<QString,QList<BtPhoneHistoryRecord>> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)(this + 0x10));
    if (*(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)(this + 4) !=
        (QMapNode<QString,QList<BtPhoneHistoryRecord>> *)0x0) {
      destroySubTree(*(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)(this + 4));
    }
    this = *(QMapNode<QString,QList<BtPhoneHistoryRecord>> **)(this + 8);
  } while (this != (QMapNode<QString,QList<BtPhoneHistoryRecord>> *)0x0);
  return;
}
