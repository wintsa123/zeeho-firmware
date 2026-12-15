// 功能：实现 event：处理相关业务逻辑；调用 QGraphicsScene::event、FUN_4195fe68、update、QObject::event、QGraphicsSceneMouseEvent::scenePos，操作全局量 LAB_4196fab2、LAB_4196fab4，按多分支选择处理路径，包含循环遍历。
// 名称：event
// 地址：0x4196fa94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::event(QEvent*) */

int __thiscall QGraphicsScene::event(QGraphicsScene *this,QEvent *param_1)

{
  QGraphicsItem *pQVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  QGraphicsScene aQStack_38 [4];
  QEvent aQStack_34 [12];
  undefined4 local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 local_1c;

  uVar4 = (uint)*(ushort *)(param_1 + 8);
  iVar6 = *(int *)(this + 4);
  if (uVar4 < 0xa3) {
    if (uVar4 < 0xa0) {
      bVar8 = 2 < uVar4 - 0x9b;
      bVar7 = uVar4 - 0x9b == 3;
      goto LAB_4196fab2;
    }
LAB_4196fab4:
    local_28 = *(undefined4 *)(iVar6 + 0xe4);
    *(undefined4 **)(iVar6 + 0xe4) = &QListData::shared_null;
    FUN_4195fe68(&local_28);
  }
  else {
    bVar8 = 1 < uVar4 - 0xc2;
    bVar7 = uVar4 - 0xc2 == 2;
LAB_4196fab2:
    if (!bVar8 || bVar7) goto LAB_4196fab4;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 8);
  if (0xca < uVar4) {
    bVar7 = uVar4 == 0xd5;
LAB_4196fc50:
    if (bVar7) {
LAB_4196fc54:
      local_28 = 0;
      local_24 = 0;
      local_20 = (undefined4 *)0x0;
      local_1c = 0;
      update(this,(QRectF *)&local_28);
      return 1;
    }
switchD_4196fbd8_caseD_4:
    iVar6 = QObject::event((QEvent *)this);
    return iVar6;
  }
  if (0x9a < uVar4) {
    switch(uVar4) {
    case 0x9b:
      uVar9 = QGraphicsSceneMouseEvent::scenePos((QGraphicsSceneMouseEvent *)param_1);
      pcVar5 = *(code **)(*(int *)this + 0x60);
      *(undefined8 *)(iVar6 + 0xec) = uVar9;
      break;
    case 0x9c:
      pcVar5 = *(code **)(*(int *)this + 0x5c);
      break;
    case 0x9d:
      pcVar5 = *(code **)(*(int *)this + 100);
      break;
    case 0x9e:
      pcVar5 = *(code **)(*(int *)this + 0x68);
      break;
    case 0x9f:
      pcVar5 = *(code **)(*(int *)this + 0x34);
      break;
    case 0xa0:
    case 0xa1:
    case 0xa2:
      uVar9 = QGraphicsSceneHoverEvent::scenePos((QGraphicsSceneHoverEvent *)param_1);
      *(undefined8 *)(iVar6 + 0xec) = uVar9;
      FUN_4196b714(iVar6,param_1);
      return 1;
    case 0xa3:
      pcVar5 = *(code **)(*(int *)this + 0x50);
      break;
    case 0xa4:
      pcVar5 = *(code **)(*(int *)this + 0x38);
      break;
    case 0xa5:
      pcVar5 = *(code **)(*(int *)this + 0x3c);
      break;
    case 0xa6:
      pcVar5 = *(code **)(*(int *)this + 0x40);
      break;
    case 0xa7:
      pcVar5 = *(code **)(*(int *)this + 0x44);
      break;
    case 0xa8:
      pcVar5 = *(code **)(*(int *)this + 0x6c);
      break;
    default:
      goto switchD_4196fbd8_caseD_4;
    case 0xc2:
    case 0xc3:
    case 0xc4:
      FUN_4196e8cc(iVar6,param_1);
      return 1;
    case 0xc6:
    case 0xca:
      FUN_4196f090(iVar6,param_1);
      return 1;
    }
    goto LAB_4196fc70;
  }
  if (uVar4 == 0x24) {
    FUN_4196a44c(iVar6);
    return 1;
  }
  if (0x24 < uVar4) {
    if (uVar4 == 0x53) {
      pcVar5 = *(code **)(*(int *)this + 0x70);
      goto LAB_4196fc70;
    }
    if (uVar4 < 0x54) {
      if (uVar4 != 0x27) {
        if (uVar4 == 0x33) {
          pQVar1 = (QGraphicsItem *)focusItem(this);
          while( true ) {
            if (pQVar1 == (QGraphicsItem *)0x0) {
              return 0;
            }
            FUN_41969706(iVar6,pQVar1,param_1);
            if ((int)((uint)(byte)param_1[10] << 0x1d) < 0) break;
            pQVar1 = (QGraphicsItem *)QGraphicsItem::parentItem(pQVar1);
          }
          return 1;
        }
        if (uVar4 == 0x26) {
          FUN_4196a568(iVar6);
          return 1;
        }
        goto switchD_4196fbd8_caseD_4;
      }
      goto LAB_4196fc54;
    }
    if (uVar4 == 0x61) goto LAB_4196fc54;
    bVar7 = uVar4 == 100;
    goto LAB_4196fc50;
  }
  if (0x13 < (uVar4 - 6 & 0xffff)) goto switchD_4196fbd8_caseD_4;
  switch(uVar4 - 6) {
  case 0:
    if (((*(int *)(iVar6 + 0xa8) != 0) || (1 < *(int *)(param_1 + 0x18) + 0xfeffffffU)) ||
       (uVar4 = QKeyEvent::modifiers(), (uVar4 & 0xc000000) != 0)) {
      pcVar5 = *(code **)(*(int *)this + 0x54);
      break;
    }
    if ((*(int *)(param_1 + 0x18) == 0x1000002) ||
       ((*(int *)(param_1 + 0x18) == 0x1000001 && (iVar6 = QKeyEvent::modifiers(), iVar6 << 6 < 0)))
       ) {
      bVar7 = false;
    }
    else {
      if (*(int *)(param_1 + 0x18) != 0x1000001) goto LAB_4196fcd8;
      bVar7 = true;
    }
    iVar6 = focusNextPrevChild(this,bVar7);
    if (iVar6 != 0) {
      return 1;
    }
LAB_4196fcd8:
    param_1[10] = (QEvent)((byte)param_1[10] & 0xfb);
    return 1;
  case 1:
    pcVar5 = *(code **)(*(int *)this + 0x58);
    break;
  case 2:
    pcVar5 = *(code **)(*(int *)this + 0x48);
    break;
  case 3:
    pcVar5 = *(code **)(*(int *)this + 0x4c);
    break;
  default:
    goto switchD_4196fbd8_caseD_4;
  case 5:
    FUN_4196b904(iVar6,*(undefined4 *)(param_1 + 4));
    return 1;
  case 0x12:
    iVar3 = *(int *)(iVar6 + 0xc0);
    *(int *)(iVar6 + 0xc0) = iVar3 + 1;
    if (iVar3 != 0) {
      return 1;
    }
    if (*(int *)(iVar6 + 0xbc) != 0) {
      FUN_4196aa34(iVar6,*(int *)(iVar6 + 0xbc),1);
      return 1;
    }
    if ((*(int *)(iVar6 + 0xb4) != 0) &&
       (iVar3 = QGraphicsItem::isPanel((QGraphicsItem *)(*(int *)(iVar6 + 0xb4) + 8)), iVar3 != 0))
    {
      iVar2 = *(int *)(iVar6 + 0xb4);
      if (iVar2 != 0) {
        iVar2 = iVar2 + 8;
      }
      FUN_4196aa34(iVar6,iVar2,1);
      return iVar3;
    }
    QEvent::QEvent(aQStack_34,0x18);
    items(aQStack_38,this,1);
    FUN_419602ea(&local_28,aQStack_38);
    FUN_4195fe68(aQStack_38);
    while (iVar6 = FUN_4195fff8(&local_28), iVar6 != 0) {
      pQVar1 = (QGraphicsItem *)*local_20;
      for (; local_24 != 0; local_24 = local_24 + -1) {
        iVar6 = QGraphicsItem::isVisible(pQVar1);
        if (((iVar6 != 0) && (iVar6 = QGraphicsItem::isPanel(pQVar1), iVar6 == 0)) &&
           (iVar6 = QGraphicsItem::parentItem(pQVar1), iVar6 == 0)) {
          sendEvent(this,pQVar1,aQStack_34);
        }
      }
      local_20 = local_20 + 1;
    }
    goto LAB_4196feba;
  case 0x13:
    iVar3 = *(int *)(iVar6 + 0xc0) + -1;
    *(int *)(iVar6 + 0xc0) = iVar3;
    if (iVar3 != 0) {
      return 1;
    }
    iVar3 = *(int *)(iVar6 + 0xb8);
    if (iVar3 != 0) {
      FUN_4196aa34(iVar6,0,1);
      *(int *)(iVar6 + 0xbc) = iVar3;
      return 1;
    }
    QEvent::QEvent(aQStack_34,0x19);
    items(aQStack_38,this,1);
    FUN_419602ea(&local_28,aQStack_38);
    FUN_4195fe68(aQStack_38);
    while (iVar6 = FUN_4195fff8(&local_28), iVar6 != 0) {
      pQVar1 = (QGraphicsItem *)*local_20;
      for (; local_24 != 0; local_24 = local_24 + -1) {
        iVar6 = QGraphicsItem::isVisible(pQVar1);
        if (((iVar6 != 0) && (iVar6 = QGraphicsItem::isPanel(pQVar1), iVar6 == 0)) &&
           (iVar6 = QGraphicsItem::parentItem(pQVar1), iVar6 == 0)) {
          sendEvent(this,pQVar1,aQStack_34);
        }
      }
      local_20 = local_20 + 1;
    }
LAB_4196feba:
    FUN_4195fe68(&local_28);
    QEvent::~QEvent(aQStack_34);
    return 1;
  }
LAB_4196fc70:
  (*pcVar5)(this,param_1);
  return 1;
}
