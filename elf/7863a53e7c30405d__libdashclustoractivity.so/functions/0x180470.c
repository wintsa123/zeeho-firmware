// 功能：MyQGraphicsPixmapItem：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x180470
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MyQGraphicsPixmapItem::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
MyQGraphicsPixmapItem::qt_metacall
          (MyQGraphicsPixmapItem *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;

  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pfVar2 = (float *)*param_4;
      switch(iVar1) {
      case 0:
        QGraphicsItem::setScale(*pfVar2);
        break;
      case 1:
        QGraphicsItem::setRotation(*pfVar2);
        break;
      case 2:
        QGraphicsItem::setPos((QPointF *)(this + 8));
        break;
      case 3:
        QGraphicsItem::setOpacity(*pfVar2);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_0018048a_default;
  }
  puVar3 = (undefined8 *)*param_4;
  switch(iVar1) {
  case 0:
    uVar4 = QGraphicsItem::scale();
    break;
  case 1:
    uVar4 = QGraphicsItem::rotation();
    break;
  case 2:
    uVar5 = QGraphicsItem::pos();
    *puVar3 = uVar5;
    goto switchD_0018048a_default;
  case 3:
    uVar4 = QGraphicsItem::opacity();
    break;
  default:
    goto switchD_0018048a_default;
  }
  *(undefined4 *)puVar3 = uVar4;
switchD_0018048a_default:
  return iVar1 + -4;
}
