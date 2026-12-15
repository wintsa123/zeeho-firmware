// 功能：QGraphicsItemPrivate：设置 EnabledHelper。
// 名称：setEnabledHelper
// 地址：0x4195bcc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::setEnabledHelper(bool, bool, bool) */

void __thiscall
QGraphicsItemPrivate::setEnabledHelper
          (QGraphicsItemPrivate *this,bool param_1,bool param_2,bool param_3)

{
  char cVar1;
  int iVar2;
  QGraphicsItem *this_00;
  QGraphicsObject *this_01;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  QVariant aQStack_40 [16];
  undefined4 local_30;
  int local_2c;
  int *local_28;
  undefined4 local_24;

  uVar3 = (uint)param_1;
  if (param_2) {
    this[0xa5] = (QGraphicsItemPrivate)((byte)this[0xa5] & 0xfe | !param_1);
  }
  if (uVar3 != (byte)this[0xa4] >> 7) {
    if (uVar3 == 0) {
      if ((*(int *)(this + 0x3c) != 0) &&
         (iVar2 = QGraphicsScene::mouseGrabberItem(), *(int *)(this + 0xb4) == iVar2)) {
        QGraphicsItem::ungrabMouse();
      }
      iVar2 = QGraphicsItem::hasFocus(*(QGraphicsItem **)(this + 0xb4));
      if (iVar2 != 0) {
        this_00 = (QGraphicsItem *)QGraphicsScene::focusItem(*(QGraphicsScene **)(this + 0x3c));
        if ((((char)this[0xa6] < '\0') && (iVar2 = QGraphicsItem::isPanel(this_00), iVar2 == 0)) &&
           (iVar2 = QGraphicsItem::isAncestorOf(*(QGraphicsItem **)(this + 0xb4),this_00),
           iVar2 != 0)) {
          do {
            if (*(QGraphicsItem **)(this + 0xb4) == this_00) {
              if (this_00 == (QGraphicsItem *)0x0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)software_udf(0xff,0x4195be6a);
                (*pcVar5)();
              }
              iVar2 = (**(code **)(*(int *)(this_00 + -8) + 0x78))(this_00 + -8,1);
              if (iVar2 != 0) goto LAB_4195bd2a;
              break;
            }
            iVar2 = QGraphicsItem::parentWidget(this_00);
            if (iVar2 == 0) break;
            this_00 = (QGraphicsItem *)(iVar2 + 8);
            iVar2 = QGraphicsItem::isPanel(this_00);
          } while (iVar2 == 0);
        }
        QGraphicsItem::clearFocus(*(QGraphicsItem **)(this + 0xb4));
      }
LAB_4195bd2a:
      iVar2 = QGraphicsItem::isSelected(*(QGraphicsItem **)(this + 0xb4));
      if (iVar2 != 0) {
        QGraphicsItem::setSelected(*(QGraphicsItem **)(this + 0xb4),false);
      }
    }
    piVar4 = *(int **)(this + 0xb4);
    pcVar5 = *(code **)(*piVar4 + 0x84);
    ::QVariant::QVariant((QVariant *)&local_30,uVar3);
    (*pcVar5)(aQStack_40,piVar4,3,(QVariant *)&local_30);
    ::QVariant::~QVariant((QVariant *)&local_30);
    cVar1 = ::QVariant::toBool();
    this[0xa4] = (QGraphicsItemPrivate)((byte)this[0xa4] & 0x7f | cVar1 << 7);
    if (param_3) {
      local_30 = 0;
      local_2c = 0;
      local_28 = (int *)0x0;
      local_24 = 0;
      QGraphicsItem::update(*(QGraphicsItem **)(this + 0xb4),(QRectF *)&local_30);
    }
    FUN_419602ea((QVariant *)&local_30,this + 0x44);
    while (iVar2 = FUN_4195fff8((QVariant *)&local_30), iVar2 != 0) {
      iVar2 = *local_28;
      for (; local_2c != 0; local_2c = local_2c + -1) {
        if ((uVar3 == 0) ||
           (-1 < (int)((uint)(byte)(*(QGraphicsItemPrivate **)(iVar2 + 4))[0xa5] << 0x1f))) {
          setEnabledHelper(*(QGraphicsItemPrivate **)(iVar2 + 4),param_1,false,true);
        }
      }
      local_28 = local_28 + 1;
    }
    FUN_4195fe68((QVariant *)&local_30);
    (**(code **)(**(int **)(this + 0xb4) + 0x84))
              ((QVariant *)&local_30,*(int **)(this + 0xb4),0xd,aQStack_40);
    ::QVariant::~QVariant((QVariant *)&local_30);
    if ((char)this[0xaa] < '\0') {
      this_01 = *(QGraphicsObject **)(this + 0xb4);
      if (this_01 != (QGraphicsObject *)0x0) {
        this_01 = this_01 + -8;
      }
      QGraphicsObject::enabledChanged(this_01);
    }
    ::QVariant::~QVariant(aQStack_40);
  }
  return;
}
