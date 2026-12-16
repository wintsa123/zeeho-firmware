// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4197558e、FUN_4195f968、QTransform::mapRect、FUN_419702e6、QRectF::contains，操作全局量 LAB_41975af2、LAB_41975acc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41975a20
// 地址：0x41975a20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41975a20(QTransform *param_1,undefined4 param_2,uint param_3,QTransform *param_4,
                undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  QTransform *this;
  int iVar3;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac [11];
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  QTransform aQStack_54 [48];

  local_dc = *param_5;
  uStack_d8 = param_5[1];
  uStack_d4 = param_5[2];
  uStack_d0 = param_5[3];
  (**(code **)(*(int *)param_1 + 0xc))(param_1);
  local_cc = extraout_s0;
  local_c8 = extraout_s1;
  local_c4 = extraout_s2;
  local_c0 = extraout_s3;
  FUN_4197558e(&local_cc);
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = FUN_4195f968(iVar3);
  if (iVar2 == 0) {
    if ((int)((uint)*(byte *)(iVar3 + 0xab) << 0x1a) < 0) {
      local_78 = local_c4;
      local_7c = local_c8 + *(float *)(iVar3 + 100);
      local_74 = local_c0;
      local_80 = local_cc + *(float *)(iVar3 + 0x60);
    }
    else {
      QTransform::mapRect((QRectF *)(iVar3 + 0x50));
      local_80 = extraout_s0_01;
      local_7c = extraout_s1_01;
      local_78 = extraout_s2_01;
      local_74 = extraout_s3_01;
    }
    if ((param_3 & 0xfffffffd) == 0) {
      iVar2 = FUN_419702e6((QRectF *)&local_dc,&local_cc);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = QRectF::contains((QRectF *)&local_dc);
    }
    else {
      iVar2 = QRectF::intersects((QRectF *)&local_dc);
    }
    if (iVar2 == 0) {
      return 0;
    }
    if (1 < param_3) {
      return 1;
    }
    this = (QTransform *)&local_bc;
    QPainterPath::QPainterPath((QPainterPath *)this);
    QPainterPath::addRect((QRectF *)this);
    if ((*(byte *)(iVar3 + 0xab) & 0x20) == 0) {
      QTransform::inverted((bool *)aQStack_54);
      QTransform::map((QPainterPath *)local_ac);
      uVar1 = local_ac[0];
      local_ac[0] = local_bc;
      local_bc = uVar1;
      QPainterPath::~QPainterPath((QPainterPath *)local_ac);
    }
    else {
      QPainterPath::translate(-*(float *)(iVar3 + 0x60),-*(float *)(iVar3 + 100));
    }
    iVar2 = FUN_41975660(param_1,this,param_3);
LAB_41975af2:
    QPainterPath::~QPainterPath((QPainterPath *)this);
  }
  else {
    QGraphicsItem::deviceTransform((QGraphicsItem *)local_ac,param_1);
    QTransform::inverted((bool *)&local_80);
    this = aQStack_54;
    QTransform::operator*(this,param_4);
    QTransform::mapRect((QRectF *)this);
    local_bc = extraout_s0_00;
    local_b8 = extraout_s1_00;
    local_b4 = extraout_s2_00;
    local_b0 = extraout_s3_00;
    if ((param_3 & 0xfffffffd) == 0) {
      iVar3 = QRectF::contains((QRectF *)&local_bc);
      if (iVar3 != 0) {
        iVar3 = FUN_419702e6((QRectF *)&local_bc,&local_cc);
        goto LAB_41975acc;
      }
    }
    else {
      iVar3 = QRectF::intersects((QRectF *)&local_bc);
LAB_41975acc:
      if (iVar3 != 0) {
        if (1 < param_3) {
          return iVar2;
        }
        QPainterPath::QPainterPath((QPainterPath *)this);
        QPainterPath::addRect((QRectF *)this);
        iVar2 = FUN_41975660(param_1,this,param_3);
        goto LAB_41975af2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}
