// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::isEmpty、FUN_41b88cc2、FUN_41b8ae30、QTransform::map、QPainterPath::boundingRect，操作全局量 LAB_41b8b056、LAB_41b8b3f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b8aef0
// 地址：0x41b8aef0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8aef0(undefined4 *param_1,QPainterPath *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  QPainter *this;
  int *piVar9;
  QTransform *this_00;
  code *pcVar10;
  uint in_fpscr;
  float fVar11;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s2_04;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  int local_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  QPainterPath aQStack_120 [4];
  QPainterPath aQStack_11c [4];
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  float local_100;
  float local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  float local_e8;
  float fStack_e0;
  float fStack_dc;
  int local_d8 [2];
  undefined4 local_d0;
  undefined4 local_cc;
  QRectF aQStack_c8 [16];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;

  iVar3 = QPainterPath::isEmpty(param_2);
  if (iVar3 != 0) {
    return;
  }
  uVar6 = *(uint *)(param_1[2] + 0xfc);
  if (param_1[0x18] == 0) {
    if ((int)(uVar6 << 0xf) < 0) {
      uVar8 = ((*(uint *)(param_1[0x16] + 8) ^ 2) & 3) >> 1;
    }
    else {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 1;
  }
  if ((uVar6 & 0xeffeffff) == 0) {
    if (uVar8 == 0) {
      FUN_41b88cc2(param_1,param_2,param_3);
      return;
    }
  }
  else if ((int)(uVar6 << 1) < 0) {
    FUN_41b8ae30(param_1,param_2,param_3);
    return;
  }
  this = (QPainter *)*param_1;
  QTransform::map(aQStack_120);
  local_118 = (float)QPainterPath::boundingRect(aQStack_120);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_100 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_fc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_108 = 0;
  local_114 = extraout_s1;
  local_110 = extraout_s2;
  local_10c = extraout_s3;
  if (((param_3 & 1) == 0) || (iVar3 = QPen::style((QPen *)(param_1[2] + 0x20)), iVar3 == 0)) {
    local_b8 = 0.0;
    bVar2 = false;
  }
  else {
    fVar11 = (float)QPen::widthF((QPen *)(param_1[2] + 0x20));
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar11 != 0.0) {
      iVar3 = QTransform::type((QTransform *)(param_1[2] + 0x6c));
      if (iVar3 < 3) {
        bVar2 = true;
        local_b8 = fVar11 * *(float *)(param_1[2] + 0x6c) * 0.5;
        local_ac = fVar11 * *(float *)(param_1[2] + 0x78) * 0.5;
        uVar6 = in_fpscr & 0xfffffff | (uint)(local_ac < 0.0) << 0x1f;
        in_fpscr = uVar6 | (uint)NAN(local_ac) << 0x1c;
        if (NAN(local_b8)) {
          local_b8 = -local_b8;
        }
        if ((byte)(uVar6 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          local_ac = -local_ac;
        }
      }
      else {
        QPainterPathStroker::QPainterPathStroker((QPainterPathStroker *)&local_98);
        bVar2 = true;
        QPainterPathStroker::setWidth((QPainterPathStroker *)&local_98,fVar11);
        uVar4 = QPen::joinStyle((QPen *)(param_1[2] + 0x20));
        QPainterPathStroker::setJoinStyle((QPainterPathStroker *)&local_98,uVar4);
        uVar4 = QPen::capStyle((QPen *)(param_1[2] + 0x20));
        QPainterPathStroker::setCapStyle((QPainterPathStroker *)&local_98,uVar4);
        QPainterPathStroker::createStroke((QPainterPath *)&local_88);
        QTransform::map((QPainterPath *)&local_5c);
        local_108 = QPainterPath::boundingRect((QPainterPath *)&local_5c);
        uStack_104 = extraout_s1_00;
        local_100 = extraout_s2_00;
        local_fc = extraout_s3_00;
        QPainterPath::~QPainterPath((QPainterPath *)&local_5c);
        QPainterPath::~QPainterPath((QPainterPath *)&local_88);
        QPainterPathStroker::~QPainterPathStroker((QPainterPathStroker *)&local_98);
        local_ac = 0.0;
        local_b8 = 0.0;
      }
      goto LAB_41b8b056;
    }
    local_b8 = 1.0;
    bVar2 = true;
  }
  local_ac = local_b8;
LAB_41b8b056:
  uVar6 = in_fpscr & 0xfffffff | (uint)(local_100 == 0.0) << 0x1e;
  uVar8 = uVar6 | (uint)(0.0 <= local_100) << 0x1d;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0xffffffff;
  local_ec = 0xffffffff;
  if ((!(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar6 >> 0x1e,0)) ||
     (uVar6 = in_fpscr & 0xfffffff | (uint)(local_fc == 0.0) << 0x1e,
     uVar8 = uVar6 | (uint)(0.0 <= local_fc) << 0x1d,
     !(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar6 >> 0x1e,0))) {
    local_b4 = local_114 - local_ac;
    local_ac = local_ac + local_10c + local_ac;
    local_b0 = local_b8 + local_110 + local_b8;
    local_b8 = local_118 - local_b8;
    uVar4 = FUN_41b70f0e(param_1[0x13]);
    uVar5 = FUN_41b70f16(param_1[0x13]);
    local_90 = (float)VectorSignedToFloat(uVar4,(byte)(uVar8 >> 0x16) & 3);
    local_98 = 0.0;
    local_94 = 0;
    local_8c = (float)VectorSignedToFloat(uVar5,(byte)(uVar8 >> 0x16) & 3);
    local_a8 = (float)QRectF::operator&((QRectF *)&local_b8,(QRectF *)&local_98);
    local_a0 = extraout_s2_02;
    local_9c = extraout_s3_02;
    local_5c = local_a8;
    fStack_58 = extraout_s1_02;
    fStack_54 = extraout_s2_02;
    fStack_50 = extraout_s3_02;
  }
  else {
    uVar4 = FUN_41b70f0e(param_1[0x13]);
    uVar5 = FUN_41b70f16(param_1[0x13]);
    local_90 = (float)VectorSignedToFloat(uVar4,(byte)(uVar8 >> 0x16) & 3);
    local_98 = 0.0;
    local_94 = 0;
    local_8c = (float)VectorSignedToFloat(uVar5,(byte)(uVar8 >> 0x16) & 3);
    local_b8 = (float)QRectF::operator&((QRectF *)&local_108,(QRectF *)&local_98);
    local_b4 = extraout_s1_01;
    local_b0 = extraout_s2_01;
    local_ac = extraout_s3_01;
    local_5c = local_b8;
    fStack_58 = extraout_s1_01;
    fStack_54 = extraout_s2_01;
    fStack_50 = extraout_s3_01;
  }
  local_88 = local_5c;
  local_84 = fStack_58;
  local_80 = fStack_54;
  local_7c = fStack_50;
  QRectF::toAlignedRect();
  local_f8 = local_130;
  local_f4 = iStack_12c;
  local_f0 = iStack_128;
  local_ec = iStack_124;
  iVar3 = QPainter::hasClipping(this);
  if (iVar3 != 0) {
    for (iVar3 = 0; iVar7 = *(int *)(param_1[2] + 0x3c),
        iVar3 < *(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8); iVar3 = iVar3 + 1) {
      iVar7 = FUN_41b8ee32(param_1[2] + 0x3c,iVar3);
      iVar7 = QTransform::type((QTransform *)(iVar7 + 4));
      if (iVar7 == 0x10) goto LAB_41b8b3f2;
    }
    this_00 = (QTransform *)(param_1 + 5);
    bVar1 = *(byte *)(param_1 + 0x10);
    FUN_41aee078((QTransform *)&local_88,this_00);
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 1;
    QTransform::QTransform((QTransform *)&local_5c);
    QTransform::operator=(this_00,(QTransform *)&local_5c);
    QPainter::clipPath();
    local_d8[0] = QPainterPath::boundingRect(aQStack_11c);
    local_d0 = extraout_s2_03;
    local_cc = extraout_s3_03;
    FUN_41afc2d0(aQStack_c8,&local_f8);
    local_e8 = (float)QRectF::operator&((QRectF *)local_d8,aQStack_c8);
    fStack_e0 = extraout_s2_04;
    fStack_dc = extraout_s3_04;
    local_98 = local_e8;
    local_94 = extraout_s1_03;
    local_90 = extraout_s2_04;
    local_8c = extraout_s3_04;
    local_5c = local_e8;
    fStack_54 = extraout_s2_04;
    fStack_50 = extraout_s3_04;
    QRectF::toAlignedRect();
    local_f8 = local_130;
    local_f4 = iStack_12c;
    local_f0 = iStack_128;
    local_ec = iStack_124;
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfe | bVar1 & 1;
    QTransform::operator=(this_00,(QTransform *)&local_88);
    QPainterPath::~QPainterPath(aQStack_11c);
  }
LAB_41b8b3f2:
  if ((-1 < local_f0 - local_f8) && (-1 < local_ec - local_f4)) {
    QImage::QImage((QImage *)aQStack_c8,(local_f0 - local_f8) + 1,(local_ec - local_f4) + 1,6);
    QImage::fill((uint)aQStack_c8);
    QPainter::QPainter((QPainter *)local_d8,(QPaintDevice *)aQStack_c8);
    *(undefined4 *)(local_d8[0] + 0x54) = param_1[0x15];
    QPainter::setOpacity(*(float *)(param_1[2] + 0xe4));
    VectorSignedToFloat(-local_f4,(byte)(uVar8 >> 0x16) & 3);
    uVar4 = VectorSignedToFloat(-local_f8,(byte)(uVar8 >> 0x16) & 3);
    FUN_41b8ee02(uVar4,(QPainter *)local_d8);
    QPainter::setTransform((QTransform *)local_d8,(bool)((char)param_1[2] + 'l'));
    if (bVar2) {
      QPen::QPen((QPen *)&local_5c,(QPen *)(param_1[2] + 0x20));
    }
    else {
      QPen::QPen((QPen *)&local_5c,0);
    }
    QPainter::setPen((QPainter *)local_d8,(QPen *)&local_5c);
    QPen::~QPen((QPen *)&local_5c);
    if ((param_3 & 2) == 0) {
      QBrush::QBrush((QBrush *)&local_5c);
    }
    else {
      QBrush::QBrush((QBrush *)&local_5c,(QBrush *)(param_1[2] + 0x24));
    }
    QPainter::setBrush((QPainter *)local_d8,(QBrush *)&local_5c);
    QBrush::~QBrush((QBrush *)&local_5c);
    QPainter::setBackground((QPainter *)local_d8,(QBrush *)(param_1[2] + 0x28));
    QPainter::setBackgroundMode((QPainter *)local_d8,*(undefined4 *)(param_1[2] + 0xec));
    QPainter::setBrushOrigin((QPainter *)local_d8,(QPointF *)(param_1[2] + 8));
    QPainter::setRenderHint((QPainter *)local_d8,1,*(uint *)(param_1[2] + 0x38) & 1);
    QPainter::setRenderHint((QPainter *)local_d8,4,(*(uint *)(param_1[2] + 0x38) & 7) >> 2);
    QPainter::drawPath((QPainter *)local_d8,param_2);
    QPainter::end((QPainter *)local_d8);
    QPainter::save(this);
    iVar3 = param_1[2];
    QTransform::QTransform((QTransform *)&local_5c);
    QTransform::operator=((QTransform *)(iVar3 + 0x6c),(QTransform *)&local_5c);
    if ((int *)param_1[0x18] == (int *)0x0) {
      *(uint *)(param_1[2] + 4) = *(uint *)(param_1[2] + 4) | 0x40;
      FUN_41b88ca8(param_1);
    }
    else {
      (**(code **)(*(int *)param_1[0x18] + 0x94))();
    }
    piVar9 = (int *)param_1[0x16];
    pcVar10 = *(code **)(*piVar9 + 0x4c);
    FUN_41afc2d0((QPen *)&local_5c,&local_f8);
    local_88 = 0.0;
    local_84 = 0.0;
    local_80 = (float)VectorSignedToFloat((local_f0 - local_f8) + 1,(byte)(uVar8 >> 0x16) & 3);
    local_7c = (float)VectorSignedToFloat((local_ec - local_f4) + 1,(byte)(uVar8 >> 0x16) & 3);
    (*pcVar10)(piVar9,(QPen *)&local_5c,(QImage *)aQStack_c8,&local_88,0x14);
    QPainter::restore(this);
    QPainter::~QPainter((QPainter *)local_d8);
    QImage::~QImage((QImage *)aQStack_c8);
  }
  QPainterPath::~QPainterPath(aQStack_120);
  return;
}
