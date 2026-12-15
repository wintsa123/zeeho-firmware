// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x24c7c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QList<QTouchEvent::TouchPoint>::~QList() */

QList<QTouchEvent::TouchPoint> * __thiscall
QList<QTouchEvent::TouchPoint>::~QList(QList<QTouchEvent::TouchPoint> *this)

{
  int iVar1;
  TouchPoint *this_00;
  Data *pDVar2;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pDVar2 = *(Data **)this;
    iVar1 = *(int *)(pDVar2 + 8);
    this_00 = (TouchPoint *)(pDVar2 + *(int *)(pDVar2 + 0xc) * 4 + 0x10);
    while ((TouchPoint *)(pDVar2 + iVar1 * 4 + 0x10) != this_00) {
      this_00 = this_00 + -4;
      QTouchEvent::TouchPoint::~TouchPoint(this_00);
    }
    QListData::dispose(pDVar2);
  }
  return this;
}
