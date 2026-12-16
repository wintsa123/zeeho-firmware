// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4195ffbe、QGraphicsSceneHoverEvent::screenPos、QGraphicsSceneHoverEvent::scenePos、QGraphicsSceneEvent::widget、FUN_419670b0，操作全局量 LAB_4196b788、LAB_4196b7c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196b714
// 地址：0x4196b714
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4196b714(int param_1,QGraphicsSceneHoverEvent *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QGraphicsItem *pQVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  QGraphicsItem *pQVar9;
  int iVar10;
  QGraphicsItem *local_3c;
  undefined4 *local_38 [2];
  undefined8 local_30;

  if ((int)((uint)*(byte *)(param_1 + 0x69) << 0x1b) < 0) {
    return 0;
  }
  iVar10 = param_1 + 0xe4;
  iVar2 = FUN_4195ffbe(iVar10);
  if (iVar2 != 0) {
    QGraphicsSceneHoverEvent::screenPos();
    local_30 = QGraphicsSceneHoverEvent::scenePos(param_2);
    uVar3 = QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_2);
    FUN_419670b0(&local_3c,param_1,local_38,&local_30,uVar3);
    pQVar9 = *(QGraphicsItem **)(param_1 + 0xe4);
    *(QGraphicsItem **)(param_1 + 0xe4) = local_3c;
    local_3c = pQVar9;
    FUN_4195fe68(&local_3c);
  }
  iVar2 = 0;
  while( true ) {
    iVar4 = FUN_4195fee0(iVar10);
    if (iVar4 <= iVar2) break;
    puVar6 = (undefined4 *)FUN_4195ff1a(iVar10,iVar2);
    pQVar9 = (QGraphicsItem *)*puVar6;
    iVar4 = FUN_41966f96(param_1,pQVar9);
    if (iVar4 != 0) {
      if (pQVar9 != (QGraphicsItem *)0x0) {
        iVar2 = FUN_4195ffbe(param_1 + 0xe8);
        if (iVar2 != 0) goto LAB_4196b788;
        puVar6 = (undefined4 *)FUN_41972108(param_1 + 0xe8);
        pQVar5 = (QGraphicsItem *)QGraphicsItem::commonAncestorItem(pQVar9,(QGraphicsItem *)*puVar6)
        ;
        goto LAB_4196b7c4;
      }
      break;
    }
    iVar2 = iVar2 + 1;
  }
  pQVar9 = (QGraphicsItem *)0x0;
LAB_4196b788:
  pQVar5 = (QGraphicsItem *)0x0;
LAB_4196b7c4:
  do {
    local_3c = pQVar5;
    if (pQVar5 == (QGraphicsItem *)0x0) break;
    iVar2 = FUN_41966f96(param_1,pQVar5);
    if (iVar2 != 0) {
      iVar2 = QGraphicsItem::panel(pQVar5);
      iVar10 = QGraphicsItem::panel(pQVar9);
      if (iVar2 != iVar10) {
        local_3c = (QGraphicsItem *)0x0;
      }
      break;
    }
    pQVar5 = (QGraphicsItem *)QGraphicsItem::parentItem(pQVar5);
  } while( true );
  pQVar5 = local_3c;
  iVar2 = param_1 + 0xe8;
  if (local_3c == (QGraphicsItem *)0x0) {
    iVar10 = -1;
  }
  else {
    iVar10 = FUN_41970638(iVar2,&local_3c,0);
  }
  iVar4 = FUN_4195fee0(iVar2);
  uVar1 = local_30;
  while( true ) {
    local_30._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = iVar4 + -1;
    if (iVar4 <= iVar10) break;
    local_30 = uVar1;
    uVar3 = FUN_4197212e(iVar2);
    iVar8 = FUN_41966f96(param_1,uVar3);
    uVar1 = local_30;
    if (iVar8 != 0) {
      FUN_4196b61c(param_1,0xa2,uVar3,param_2);
      uVar1 = local_30;
    }
  }
  local_38[0] = &QListData::shared_null;
  for (local_30._0_4_ = pQVar9;
      ((QGraphicsItem *)local_30 != (QGraphicsItem *)0x0 && (pQVar5 != (QGraphicsItem *)local_30));
      local_30._0_4_ = (QGraphicsItem *)QGraphicsItem::parentItem((QGraphicsItem *)local_30)) {
    FUN_41970a62(local_38,&local_30);
    iVar10 = QGraphicsItem::isPanel((QGraphicsItem *)local_30);
    if (iVar10 != 0) break;
  }
  for (iVar10 = 0; iVar4 = FUN_4195fee0(local_38), iVar10 < iVar4; iVar10 = iVar10 + 1) {
    puVar6 = (undefined4 *)FUN_4195ff1a(local_38,iVar10);
    local_30._0_4_ = (QGraphicsItem *)*puVar6;
    FUN_41970a3c(iVar2,&local_30);
    iVar4 = FUN_41966f96(param_1,(QGraphicsItem *)local_30);
    if (iVar4 != 0) {
      FUN_4196b61c(param_1,0xa0,(QGraphicsItem *)local_30,param_2);
    }
  }
  if (((pQVar9 == (QGraphicsItem *)0x0) || (iVar10 = FUN_4195ffbe(iVar2), iVar10 != 0)) ||
     (piVar7 = (int *)FUN_41972108(iVar2), (QGraphicsItem *)*piVar7 != pQVar9)) {
    uVar3 = 0;
  }
  else {
    FUN_4196b61c(param_1,0xa1,pQVar9,param_2);
    uVar3 = 1;
  }
  FUN_4195fe68(local_38);
  return uVar3;
}
