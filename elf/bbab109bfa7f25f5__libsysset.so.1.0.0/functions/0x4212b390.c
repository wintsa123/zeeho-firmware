// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x4212b390
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::~QList() */

QList<QString> * __thiscall QList<QString>::~QList(QList<QString> *this)

{
  int iVar1;
  QString *this_00;
  Data *pDVar2;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pDVar2 = *(Data **)this;
    iVar1 = *(int *)(pDVar2 + 8);
    this_00 = (QString *)(pDVar2 + *(int *)(pDVar2 + 0xc) * 4 + 0x10);
    while ((QString *)(pDVar2 + iVar1 * 4 + 0x10) != this_00) {
      this_00 = this_00 + -4;
      QString::~QString(this_00);
    }
    QListData::dispose(pDVar2);
  }
  return this;
}
