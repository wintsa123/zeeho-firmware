// 功能：析构 QGraphicsView 对象。
// 名称：~QGraphicsView
// 地址：0x41978fd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::~QGraphicsView() */

QGraphicsView * __thiscall QGraphicsView::~QGraphicsView(QGraphicsView *this)

{
  int iVar1;
  int *piVar2;
  QGraphicsView *in_r1;
  int iVar3;
  QGraphicsView *local_14 [2];

  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2f890;
  *(undefined ***)(this + 8) = &PTR__QGraphicsView_41a2f97c;
  local_14[0] = in_r1;
  iVar1 = FUN_4186e0fe(iVar3 + 0x29c);
  if (iVar1 != 0) {
    local_14[0] = this;
    FUN_4197084a(*(int *)(iVar1 + 4) + 0x100,local_14);
  }
  piVar2 = *(int **)(iVar3 + 0x2f4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  QAbstractScrollArea::~QAbstractScrollArea((QAbstractScrollArea *)this);
  return this;
}
