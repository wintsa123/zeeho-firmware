// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x421e5752
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<spappframework::_ModuleInfo>::~QList() */

QList<spappframework::_ModuleInfo> * __thiscall
QList<spappframework::_ModuleInfo>::~QList(QList<spappframework::_ModuleInfo> *this)

{
  int iVar1;
  QString *this_00;
  Data *pDVar2;
  Data *pDVar3;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pDVar3 = *(Data **)this;
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      this_00 = *(QString **)pDVar2;
      if (this_00 != (QString *)0x0) {
        QList<QString>::~QList((QList<QString> *)(this_00 + 0xc));
        QList<QString>::~QList((QList<QString> *)(this_00 + 8));
        QString::~QString(this_00 + 4);
        QString::~QString(this_00);
        operator_delete(this_00,0x14);
      }
    }
    QListData::dispose(pDVar3);
  }
  return this;
}
