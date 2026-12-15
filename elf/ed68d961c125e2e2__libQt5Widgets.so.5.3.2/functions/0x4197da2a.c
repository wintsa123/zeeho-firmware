// 功能：实现 focusNextPrevChild：处理相关业务逻辑；调用 QGraphicsWidget::focusNextPrevChild、QGraphicsItem::isWindow、QGraphicsItem::parentWidget、QGraphicsScene::focusNextPrevChild、QGraphicsItem::setFocus，根据条件分支处理，返回处理结果。
// 名称：focusNextPrevChild
// 地址：0x4197da2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::focusNextPrevChild(bool) */

int __thiscall QGraphicsWidget::focusNextPrevChild(QGraphicsWidget *this,bool param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QGraphicsItem *this_00;
  int iVar4;

  this_00 = (QGraphicsItem *)(this + 8);
  iVar4 = *(int *)(this + 0xc);
  iVar1 = QGraphicsItem::isWindow(this_00);
  if ((iVar1 == 0) && (piVar2 = (int *)QGraphicsItem::parentWidget(this_00), piVar2 != (int *)0x0))
  {
                    /* WARNING: Could not recover jumptable at 0x4197da4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,param_1);
    return iVar1;
  }
  if (*(QGraphicsScene **)(iVar4 + 0x3c) != (QGraphicsScene *)0x0) {
    iVar1 = QGraphicsScene::focusNextPrevChild(*(QGraphicsScene **)(iVar4 + 0x3c),param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = QGraphicsItem::isWindow(this_00);
    if (iVar1 != 0) {
      if (param_1) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
      QGraphicsItem::setFocus(this_00,uVar3);
      iVar1 = QGraphicsItem::hasFocus(this_00);
      return iVar1;
    }
  }
  return 0;
}
