// 功能：调用 QGraphicsScene::focusItemChanged 处理状态变化。
// 名称：FUN_4196a95e
// 地址：0x4196a95e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a95e(int param_1,QGraphicsItem *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  QGraphicsScene *pQVar2;
  QGraphicsItem *pQVar3;
  QGraphicsScene *pQVar4;
  int iStack_30;
  QGraphicsItem *pQStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  if (*(QGraphicsItem **)(param_1 + 0xa8) == param_2) {
    return;
  }
  pQVar4 = *(QGraphicsScene **)(param_1 + 4);
  iStack_30 = param_1;
  pQStack_2c = param_2;
  uStack_28 = param_3;
  iStack_24 = param_4;
  if ((((param_2 == (QGraphicsItem *)0x0) ||
       (iVar1 = QGraphicsItem::flags(param_2), -1 < iVar1 << 0x1d)) ||
      (iVar1 = QGraphicsItem::isVisible(param_2), iVar1 == 0)) ||
     (iVar1 = QGraphicsItem::isEnabled(param_2), iVar1 == 0)) {
    param_2 = (QGraphicsItem *)0x0;
  }
  else {
    QGraphicsScene::setFocus(pQVar4,param_3);
    pQVar3 = *(QGraphicsItem **)(param_1 + 0xa8);
    if (pQVar3 == param_2) {
      if (param_4 == 0) {
        return;
      }
      iVar1 = 0;
      goto LAB_4196aa28;
    }
  }
  iVar1 = *(int *)(param_1 + 0xa8);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(int *)(param_1 + 0xac) = iVar1;
    QFocusEvent::QFocusEvent((QFocusEvent *)&iStack_30,9,param_3);
    FUN_41969706(param_1,*(undefined4 *)(param_1 + 0xac),&iStack_30);
    QFocusEvent::~QFocusEvent((QFocusEvent *)&iStack_30);
  }
  if ((param_2 == (QGraphicsItem *)0x0) ||
     (pQVar2 = (QGraphicsScene *)QGraphicsItem::scene(param_2), pQVar4 != pQVar2)) {
    param_2 = (QGraphicsItem *)0x0;
  }
  else {
    *(QGraphicsItem **)(param_1 + 0xa8) = param_2;
  }
  FUN_4196704c(param_1);
  if (param_2 != (QGraphicsItem *)0x0) {
    QFocusEvent::QFocusEvent((QFocusEvent *)&iStack_30,8,param_3);
    FUN_41969706(param_1,param_2,&iStack_30);
    QFocusEvent::~QFocusEvent((QFocusEvent *)&iStack_30);
  }
  if (param_4 == 0) {
    return;
  }
  pQVar3 = *(QGraphicsItem **)(param_1 + 0xa8);
LAB_4196aa28:
  QGraphicsScene::focusItemChanged(pQVar4,pQVar3,iVar1,param_3);
  return;
}
