// 功能：构造 QList 对象。
// 名称：QList
// 地址：0x1775de
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QTouchEvent::TouchPoint>::QList(QList<QTouchEvent::TouchPoint> const&) */

QList<QTouchEvent::TouchPoint> * __thiscall
QList<QTouchEvent::TouchPoint>::QList(QList<QTouchEvent::TouchPoint> *this,QList *param_1)

{
  RefCount *this_00;
  int iVar1;

  this_00 = *(RefCount **)param_1;
  *(RefCount **)this = this_00;
  iVar1 = QtPrivate::RefCount::ref(this_00);
  if (iVar1 == 0) {
    QListData::detach((int)this);
    iVar1 = *(int *)this;
    node_copy(this,(Node *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4),
              (Node *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4),
              (Node *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4));
  }
  return this;
}
