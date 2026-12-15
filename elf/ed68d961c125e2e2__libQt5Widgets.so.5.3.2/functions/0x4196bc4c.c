// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsScene::items、FUN_4195ff1a、QGraphicsItem::isPanel、QGraphicsItem::isBlockedByModalPanel、FUN_41971752，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4196bc4c
// 地址：0x4196bc4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196bc4c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4c [2];
  undefined4 *local_44;
  int local_40;
  QGraphicsItem *local_3c [3];
  QGraphicsItem *local_30 [5];

  iVar3 = 0;
  local_44 = &QHashData::shared_null;
  local_4c[0] = param_2;
  QGraphicsScene::items((QGraphicsScene *)&local_40,*(undefined4 *)(param_1 + 4),1);
  while( true ) {
    if (*(int *)(local_40 + 0xc) - *(int *)(local_40 + 8) <= iVar3) break;
    puVar1 = (undefined4 *)FUN_4195ff1a((QGraphicsScene *)&local_40,iVar3);
    local_3c[0] = (QGraphicsItem *)*puVar1;
    iVar2 = QGraphicsItem::isPanel(local_3c[0]);
    if ((iVar2 != 0) &&
       (iVar2 = QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)local_3c[0]), iVar2 != 0)) {
      FUN_41971752(local_30,&local_44,local_3c);
    }
    iVar3 = iVar3 + 1;
  }
  FUN_41972098(param_1 + 0x194,local_4c);
  QEvent::QEvent((QEvent *)local_3c,0x68);
  iVar3 = 0;
  while( true ) {
    if (*(int *)(local_40 + 0xc) - *(int *)(local_40 + 8) <= iVar3) break;
    puVar1 = (undefined4 *)FUN_4195ff1a((QGraphicsScene *)&local_40,iVar3);
    local_30[0] = (QGraphicsItem *)*puVar1;
    iVar2 = QGraphicsItem::isPanel(local_30[0]);
    if (((iVar2 != 0) && (iVar2 = FUN_41971820(&local_44,local_30), iVar2 != 0)) &&
       (iVar2 = QGraphicsItem::isBlockedByModalPanel((QGraphicsItem **)local_30[0]), iVar2 == 0)) {
      FUN_41969706(param_1,local_30[0],(QEvent *)local_3c);
    }
    iVar3 = iVar3 + 1;
  }
  QGraphicsSceneHoverEvent::QGraphicsSceneHoverEvent((QGraphicsSceneHoverEvent *)local_30,0);
  QGraphicsSceneHoverEvent::setScenePos
            ((QGraphicsSceneHoverEvent *)local_30,(QPointF *)(param_1 + 0xec));
  FUN_4196b714(param_1,(QGraphicsSceneHoverEvent *)local_30);
  QGraphicsSceneHoverEvent::~QGraphicsSceneHoverEvent((QGraphicsSceneHoverEvent *)local_30);
  QEvent::~QEvent((QEvent *)local_3c);
  FUN_4195fe68((QGraphicsScene *)&local_40);
  FUN_419600fc(&local_44);
  return;
}
