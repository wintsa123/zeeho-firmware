// 功能：QGraphicsView：绘制 Items。
// 名称：drawItems
// 地址：0x41978f7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::drawItems(QPainter*, int, QGraphicsItem**, QStyleOptionGraphicsItem const*) */

void __thiscall
QGraphicsView::drawItems
          (QGraphicsView *this,QPainter *param_1,int param_2,QGraphicsItem **param_3,
          QStyleOptionGraphicsItem *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  iVar1 = FUN_4186e0fe(iVar5 + 0x29c);
  if (iVar1 != 0) {
    iVar1 = QPainter::device();
    iVar2 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    if (iVar2 != 0) {
      iVar2 = iVar2 + 8;
    }
    if (iVar1 == iVar2) {
      uVar3 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    }
    else {
      uVar3 = 0;
    }
    piVar4 = (int *)FUN_4186e0fe(iVar5 + 0x29c);
    (**(code **)(*piVar4 + 0x7c))(piVar4,param_1,param_2,param_3,param_4,uVar3);
  }
  return;
}
