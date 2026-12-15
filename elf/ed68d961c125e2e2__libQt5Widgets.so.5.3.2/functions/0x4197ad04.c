// 功能：QGraphicsView：设置 Transform。
// 名称：setTransform
// 地址：0x4197ad04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setTransform(QTransform const&, bool) */

void __thiscall QGraphicsView::setTransform(QGraphicsView *this,QTransform *param_1,bool param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  QGraphicsViewPrivate *this_00;
  QTransform *this_01;
  QTransform *this_02;
  QTransform aQStack_70 [44];
  QTransform aQStack_44 [44];

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  this_01 = (QTransform *)(this_00 + 0x1fc);
  FUN_4188a994(aQStack_70,this_01);
  this_02 = param_1;
  if (param_2) {
    this_02 = aQStack_44;
    QTransform::operator*(this_02,param_1);
  }
  QTransform::operator=(this_01,this_02);
  iVar2 = QTransform::operator==(aQStack_70,this_01);
  if (iVar2 == 0) {
    if ((*(ushort *)(this_00 + 0x220) & 0x3e0) == 0) {
      uVar3 = (byte)this_00[0x220] & 0x1f;
    }
    else {
      uVar3 = QTransform::type();
    }
    if (uVar3 == 0) {
      uVar1 = 0x110;
    }
    else {
      uVar1 = 0x100;
    }
    *(ushort *)(this_00 + 0x194) = uVar1 | *(ushort *)(this_00 + 0x194) & 0xfeef;
    iVar2 = FUN_4186e0fe(this_00 + 0x29c);
    if (iVar2 == 0) {
      QGraphicsViewPrivate::updateLastCenterPoint(this_00);
    }
    else {
      QGraphicsViewPrivate::recalculateContentSize(this_00);
      QGraphicsViewPrivate::centerView(this_00,*(undefined4 *)(this_00 + 0x28c));
    }
    if ((int)((uint)(byte)this_00[0x194] << 0x1f) < 0) {
      QGraphicsViewPrivate::replayLastMouseEvent(this_00);
    }
    this_00[0x195] = (QGraphicsViewPrivate)((byte)this_00[0x195] & 0xfe);
    FUN_4197ca08(this_00);
  }
  return;
}
