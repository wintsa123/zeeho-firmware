// 功能：QGraphicsObject：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4195f228
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsObject::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsObject::qt_metacall
          (QGraphicsObject *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  QPointF *pQVar3;
  QGraphicsItem *pQVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0xd) {
      FUN_41957f36(this,0,iVar2,param_4);
    }
LAB_4195f24c:
    return iVar2 + -0xd;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0xd) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4195f24c;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      if (param_2 == 3) {
        if (iVar2 == 0xd) {
          pcVar5 = *(code **)(**(int **)(this + 0xc) + 0x34);
        }
        else {
          if (iVar2 != 0xe) goto switchD_4195f270_default;
          pcVar5 = *(code **)(**(int **)(this + 0xc) + 0x40);
        }
        (*pcVar5)();
      }
      else if ((((param_2 != 4) && (param_2 != 5)) && (param_2 != 6)) &&
              ((param_2 != 7 && (param_2 != 8)))) {
        if (param_2 != 0xb) {
          return iVar2;
        }
        if (iVar2 < 0xf) {
          FUN_41957f36(this,0xb,iVar2,param_4);
        }
      }
      goto switchD_4195f270_default;
    }
    pQVar3 = (QPointF *)*param_4;
    switch(iVar2) {
    case 0:
      pQVar4 = *(QGraphicsItem **)pQVar3;
      if (pQVar4 != (QGraphicsItem *)0x0) {
        pQVar4 = pQVar4 + 8;
      }
      QGraphicsItem::setParentItem((QGraphicsItem *)(this + 8),pQVar4);
      break;
    case 1:
      QGraphicsItem::setOpacity((QGraphicsItem *)(this + 8),*(float *)pQVar3);
      break;
    case 2:
      QGraphicsItem::setEnabled((QGraphicsItem *)(this + 8),(bool)*pQVar3);
      break;
    case 3:
      QGraphicsItem::setVisible((QGraphicsItem *)(this + 8),(bool)*pQVar3);
      break;
    case 4:
      QGraphicsItem::setPos((QGraphicsItem *)(this + 8),pQVar3);
      break;
    case 5:
      QGraphicsItem::setX(*(float *)pQVar3);
      break;
    case 6:
      QGraphicsItem::setY(*(float *)pQVar3);
      break;
    case 7:
      QGraphicsItem::setZValue((QGraphicsItem *)(this + 8),*(float *)pQVar3);
      break;
    case 8:
      QGraphicsItem::setRotation((QGraphicsItem *)(this + 8),*(float *)pQVar3);
      break;
    case 9:
      QGraphicsItem::setScale((QGraphicsItem *)(this + 8),*(float *)pQVar3);
      break;
    case 10:
      QGraphicsItem::setTransformOriginPoint((QGraphicsItem *)(this + 8),pQVar3);
      break;
    case 0xb:
      QGraphicsItem::setGraphicsEffect((QGraphicsItem *)(this + 8),*(QGraphicsEffect **)pQVar3);
      break;
    case 0xd:
      pcVar5 = *(code **)(**(int **)(this + 0xc) + 0x30);
      goto LAB_4195f42e;
    case 0xe:
      pcVar5 = *(code **)(**(int **)(this + 0xc) + 0x3c);
LAB_4195f42e:
      (*pcVar5)(*(undefined4 *)pQVar3);
    }
    goto switchD_4195f270_default;
  }
  puVar6 = (undefined8 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar7 = QGraphicsItem::parentObject((QGraphicsItem *)(this + 8));
    goto LAB_4195f28c;
  case 1:
    uVar7 = QGraphicsItem::opacity((QGraphicsItem *)(this + 8));
    break;
  case 2:
    uVar1 = QGraphicsItem::isEnabled((QGraphicsItem *)(this + 8));
    goto LAB_4195f2a6;
  case 3:
    uVar1 = QGraphicsItem::isVisible((QGraphicsItem *)(this + 8));
LAB_4195f2a6:
    *(undefined1 *)puVar6 = uVar1;
    goto switchD_4195f270_default;
  case 4:
    uVar8 = QGraphicsItem::pos((QGraphicsItem *)(this + 8));
    goto LAB_4195f2be;
  case 5:
    uVar7 = QGraphicsItem::pos((QGraphicsItem *)(this + 8));
    break;
  case 6:
    QGraphicsItem::pos((QGraphicsItem *)(this + 8));
    *(undefined4 *)puVar6 = extraout_s1;
    goto switchD_4195f270_default;
  case 7:
    uVar7 = QGraphicsItem::zValue((QGraphicsItem *)(this + 8));
    break;
  case 8:
    uVar7 = QGraphicsItem::rotation((QGraphicsItem *)(this + 8));
    break;
  case 9:
    uVar7 = QGraphicsItem::scale((QGraphicsItem *)(this + 8));
    break;
  case 10:
    uVar8 = QGraphicsItem::transformOriginPoint((QGraphicsItem *)(this + 8));
LAB_4195f2be:
    *puVar6 = uVar8;
    goto switchD_4195f270_default;
  case 0xb:
    uVar7 = QGraphicsItem::graphicsEffect((QGraphicsItem *)(this + 8));
LAB_4195f28c:
    *(undefined4 *)puVar6 = uVar7;
    goto switchD_4195f270_default;
  case 0xc:
    QGraphicsItemPrivate::childrenList();
    *(undefined4 *)puVar6 = local_40;
    *(undefined4 *)((int)puVar6 + 4) = uStack_3c;
    *(undefined4 *)(puVar6 + 1) = uStack_38;
    *(undefined4 *)((int)puVar6 + 0xc) = uStack_34;
    *(undefined4 *)(puVar6 + 2) = local_30;
    *(undefined4 *)((int)puVar6 + 0x14) = uStack_2c;
    *(undefined4 *)(puVar6 + 3) = uStack_28;
    *(undefined4 *)((int)puVar6 + 0x1c) = uStack_24;
    goto switchD_4195f270_default;
  case 0xd:
    pcVar5 = *(code **)(**(int **)(this + 0xc) + 0x2c);
    goto LAB_4195f330;
  case 0xe:
    pcVar5 = *(code **)(**(int **)(this + 0xc) + 0x38);
LAB_4195f330:
    uVar7 = (*pcVar5)();
    break;
  default:
    goto switchD_4195f270_default;
  }
  *(undefined4 *)puVar6 = uVar7;
switchD_4195f270_default:
  return iVar2 + -0xf;
}
