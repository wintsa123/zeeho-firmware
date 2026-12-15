// 功能：QGraphicsScene：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x4196ba2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::mouseReleaseEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsScene::mouseReleaseEvent(QGraphicsScene *this,QGraphicsSceneMouseEvent *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  QGraphicsSceneHoverEvent aQStack_28 [20];

  iVar3 = *(int *)(this + 4);
  iVar4 = iVar3 + 0xd0;
  iVar1 = FUN_4195ffbe(iVar4);
  if (iVar1 == 0) {
    FUN_4196980a(iVar3,param_1);
    param_1[10] = (QGraphicsSceneMouseEvent)((byte)param_1[10] | 4);
    iVar1 = QGraphicsSceneMouseEvent::buttons(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_4195ffbe(iVar4);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_41972108(iVar4);
        *(undefined4 *)(iVar3 + 0xcc) = *puVar2;
        if ((int)((uint)*(byte *)(iVar3 + 0x69) << 0x1c) < 0) {
          FUN_41972108(iVar4);
          QGraphicsItem::ungrabMouse();
        }
      }
      else {
        *(undefined4 *)(iVar3 + 0xcc) = 0;
      }
      QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent(aQStack_28,0);
      FUN_419662e0(aQStack_28,param_1);
      FUN_4196b714(iVar3,aQStack_28);
      QGraphicsSceneHoverEvent::~QGraphicsSceneHoverEvent(aQStack_28);
    }
  }
  else {
    param_1[10] = (QGraphicsSceneMouseEvent)((byte)param_1[10] & 0xfb);
  }
  return;
}
