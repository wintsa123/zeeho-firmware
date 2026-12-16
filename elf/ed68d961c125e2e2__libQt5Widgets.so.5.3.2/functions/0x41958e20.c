// 功能：实现 collidesWithPath：处理相关业务逻辑；调用 QGraphicsItem::collidesWithPath、QPainterPath::isEmpty、FUN_4195481c、QPainterPath::controlPointRect、QRectF::intersects，根据条件分支处理，返回处理结果。
// 名称：collidesWithPath
// 地址：0x41958e20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::collidesWithPath(QPainterPath const&, Qt::ItemSelectionMode) const */

undefined4 __thiscall
QGraphicsItem::collidesWithPath(QGraphicsItem *this,QPainterPath *param_1,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar1 = QPainterPath::isEmpty();
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0xc))(this);
    local_40 = extraout_s0;
    local_3c = extraout_s1;
    local_38 = extraout_s2;
    local_34 = extraout_s3;
    FUN_4195481c((QRectF *)&local_40);
    QPainterPath::controlPointRect();
    local_30 = extraout_s0_00;
    local_2c = extraout_s1_00;
    local_28 = extraout_s2_00;
    local_24 = extraout_s3_00;
    FUN_4195481c(&local_30);
    iVar1 = QRectF::intersects((QRectF *)&local_40);
    uVar2 = 0;
    if (iVar1 != 0) {
      QPainterPath::QPainterPath((QPainterPath *)&local_48);
      if (param_3 < 2) {
        iVar1 = isClipped(this);
        if ((iVar1 == 0) || ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xa7) << 0x1d) < 0)) {
          (**(code **)(*(int *)this + 0x10))((QPainterPath *)&uStack_44,this);
        }
        else {
          clipPath();
        }
        uVar2 = local_48;
        local_48 = uStack_44;
        uStack_44 = uVar2;
        QPainterPath::~QPainterPath((QPainterPath *)&uStack_44);
      }
      else {
        QPainterPath::addRect((QRectF *)&local_48);
      }
      QPainterPath::QPainterPath((QPainterPath *)&uStack_44);
      iVar1 = QPainterPath::operator==((QPainterPath *)&local_48,(QPainterPath *)&uStack_44);
      QPainterPath::~QPainterPath((QPainterPath *)&uStack_44);
      uVar2 = 0;
      if (iVar1 == 0) {
        if ((param_3 & 0xfffffffd) == 1) {
          uVar2 = QPainterPath::intersects(param_1);
        }
        else {
          uVar2 = QPainterPath::contains(param_1);
        }
      }
      QPainterPath::~QPainterPath((QPainterPath *)&local_48);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
