// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QGraphicsView::inputMethodQuery、FUN_4186e0fe、QVariant::type、QVariant::toRectF、QGraphicsViewPrivate::mapRectFromScene，操作全局量 LAB_41978e3c、LAB_41978e4a，根据条件分支处理，读写参数对象字段。
// 名称：inputMethodQuery
// 地址：0x41978dc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::inputMethodQuery(Qt::InputMethodQuery) const */

undefined4 * QGraphicsView::inputMethodQuery(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  QVariant *this;
  QGraphicsViewPrivate *this_00;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  QVariant aQStack_68 [16];
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  this_00 = *(QGraphicsViewPrivate **)(param_2 + 4);
  piVar1 = (int *)FUN_4186e0fe(this_00 + 0x29c);
  if (piVar1 == (int *)0x0) {
    *param_1 = 0;
    param_1[2] = 0x80000000;
    return param_1;
  }
  (**(code **)(*piVar1 + 0x30))(&local_78,piVar1,param_3);
  iVar2 = ::QVariant::type();
  if (iVar2 == 0x14) {
    ::QVariant::toRectF();
    this = (QVariant *)&local_48;
    local_38 = extraout_s0;
    local_34 = extraout_s1;
    local_30 = extraout_s2;
    local_2c = extraout_s3;
    QGraphicsViewPrivate::mapRectFromScene(this_00,(QRectF *)&local_38);
    local_28 = extraout_s0_00;
    local_24 = extraout_s1_00;
    local_20 = extraout_s2_00;
    local_1c = extraout_s3_00;
    ::QVariant::QVariant(this,(QRectF *)&local_28);
  }
  else {
    iVar2 = ::QVariant::type();
    if (iVar2 == 0x1a) {
      local_48 = ::QVariant::toPointF();
    }
    else {
      iVar2 = ::QVariant::type();
      if (iVar2 == 0x13) {
        ::QVariant::toRect();
        FUN_41876aaa((QRectF *)&local_48,&local_58);
        QGraphicsViewPrivate::mapRectFromScene(this_00,(QRectF *)&local_48);
        local_38 = extraout_s0_01;
        local_34 = extraout_s1_01;
        local_30 = extraout_s2_01;
        local_2c = extraout_s3_01;
        FUN_418910dc((QRect *)&local_28,&local_38);
        this = aQStack_68;
        ::QVariant::QVariant(this,(QRect *)&local_28);
        goto LAB_41978e3c;
      }
      iVar2 = ::QVariant::type();
      if (iVar2 != 0x19) goto LAB_41978e4a;
      ::QVariant::toPoint();
      uVar3 = VectorSignedToFloat(local_58,(byte)(in_fpscr >> 0x16) & 3);
      uVar4 = VectorSignedToFloat(local_54,(byte)(in_fpscr >> 0x16) & 3);
      local_48 = CONCAT44(uVar4,uVar3);
    }
    mapFromScene((QPointF *)&local_38);
    this = (QVariant *)&local_28;
    ::QVariant::QVariant(this,(QPoint *)&local_38);
  }
LAB_41978e3c:
  std::swap<QVariant::Private>((Private *)&local_78,(Private *)this);
  ::QVariant::~QVariant(this);
LAB_41978e4a:
  *param_1 = local_78;
  param_1[1] = uStack_74;
  param_1[2] = local_70;
  local_78 = 0;
  local_70 = 0x80000000;
  ::QVariant::~QVariant((QVariant *)&local_78);
  return param_1;
}
