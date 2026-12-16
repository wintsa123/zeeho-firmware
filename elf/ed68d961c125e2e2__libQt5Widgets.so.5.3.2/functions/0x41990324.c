// 功能：实现 draw：处理相关业务逻辑；调用 QPixmapConvolutionFilter::draw、QPainter::isActive、QPixmap::isNull、QPainter::paintEngine、QPixmapFilter::type，操作全局量 LAB_41990512，根据条件分支处理，读写参数对象字段。
// 名称：draw
// 地址：0x41990324
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapConvolutionFilter::draw(QPainter*, QPointF const&, QPixmap const&, QRectF const&) const */

void __thiscall
QPixmapConvolutionFilter::draw
          (QPixmapConvolutionFilter *this,QPainter *param_1,QPointF *param_2,QPixmap *param_3,
          QRectF *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  QPixmapConvolutionFilter *this_00;
  int iVar6;
  QImage *this_01;
  int iVar7;
  code *pcVar8;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  undefined4 extraout_s1_00;
  int extraout_s2;
  undefined4 extraout_s2_00;
  int extraout_s3;
  undefined4 extraout_s3_00;
  float fVar9;
  float fVar10;
  float local_c0;
  float local_bc;
  int local_b8;
  int local_b4;
  float local_a8;
  float local_a4;
  int local_a0;
  int local_9c;
  float local_98;
  float local_94;
  int local_90;
  int local_8c;
  QImage aQStack_88 [44];
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;

  iVar7 = *(int *)(this + 4);
  iVar3 = QPainter::isActive();
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar7 + 0x48) < 1) {
    return;
  }
  if (*(int *)(iVar7 + 0x4c) < 1) {
    return;
  }
  iVar3 = QPixmap::isNull();
  if (iVar3 != 0) {
    return;
  }
  iVar3 = QPainter::paintEngine();
  if ((iVar3 != 0) &&
     (iVar3 = QPainter::paintEngine(), (int)((uint)*(byte *)(iVar3 + 0xc) << 0x1d) < 0)) {
    piVar4 = (int *)QPainter::paintEngine();
    pcVar8 = *(code **)(*piVar4 + 0xc4);
    uVar5 = QPixmapFilter::type((QPixmapFilter *)this);
    this_00 = (QPixmapConvolutionFilter *)(*pcVar8)(piVar4,uVar5,this);
    if (this_00 != (QPixmapConvolutionFilter *)0x0) {
      setConvolutionKernel
                (this_00,*(float **)(iVar7 + 0x44),*(int *)(iVar7 + 0x48),*(int *)(iVar7 + 0x4c));
      *(undefined1 *)(*(int *)(this_00 + 4) + 0x50) = *(undefined1 *)(iVar7 + 0x50);
      (**(code **)(*(int *)this_00 + 0x34))(this_00,param_1,param_2,param_3,param_4);
      return;
    }
  }
  QPainter::paintEngine();
  piVar4 = (int *)QPaintEngine::paintDevice();
  iVar3 = (**(code **)(*piVar4 + 8))();
  if (iVar3 == 3) {
    QPainter::paintEngine();
    iVar3 = QPaintEngine::paintDevice();
    QPainter::combinedTransform();
    iVar6 = QTransform::type();
    if (iVar6 < 2) {
      QPainter::paintEngine();
      iVar6 = QRasterPaintEngine::clipType();
      if (iVar6 != 1) {
        QRasterPaintEngine::clipBoundingRect();
        FUN_41876aaa((QRectF *)&local_b8,&local_5c);
        uVar1 = in_fpscr & 0xfffffff;
        uVar2 = uVar1 | (uint)(*(float *)(param_4 + 8) == 0.0) << 0x1e;
        in_fpscr = uVar2 | (uint)(0.0 <= *(float *)(param_4 + 8)) << 0x1d;
        pcVar8 = *(code **)(*(int *)this + 0x30);
        if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) ||
           (uVar1 = uVar1 | (uint)(*(float *)(param_4 + 0xc) == 0.0) << 0x1e,
           in_fpscr = uVar1 | (uint)(0.0 <= *(float *)(param_4 + 0xc)) << 0x1d,
           !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0))) {
          QPixmap::rect();
          FUN_41876aaa(&local_5c,&local_98);
        }
        else {
          local_5c = *(float *)param_4;
          local_58 = *(float *)(param_4 + 4);
          local_54 = *(undefined4 *)(param_4 + 8);
          local_50 = *(undefined4 *)(param_4 + 0xc);
        }
        (*pcVar8)(this,&local_5c);
        local_a8 = extraout_s0;
        local_a4 = extraout_s1;
        local_a0 = extraout_s2;
        local_9c = extraout_s3;
        uVar5 = QPainter::deviceTransform();
        FUN_4188a994(&local_5c,uVar5);
        local_90 = local_a0;
        local_8c = local_9c;
        local_94 = *(float *)(param_2 + 4) + local_48 + local_a4;
        local_98 = *(float *)param_2 + local_4c + local_a8;
        iVar6 = QRectF::contains((QRectF *)&local_b8);
        if ((iVar6 != 0) && (iVar3 != 0)) {
          uVar5 = QPainter::deviceTransform();
          FUN_4188a994(&local_5c,uVar5);
          local_94 = local_48 + *(float *)(param_2 + 4);
          local_98 = local_4c + *(float *)param_2;
          QPixmap::toImage();
          FUN_4198fd64(iVar3,&local_98,aQStack_88,param_4,0,*(undefined4 *)(iVar7 + 0x44),
                       *(undefined4 *)(iVar7 + 0x48),*(undefined4 *)(iVar7 + 0x4c));
          this_01 = aQStack_88;
          goto LAB_41990512;
        }
      }
    }
  }
  iVar3 = FUN_4195f6d2(param_4);
  if (iVar3 == 0) {
    FUN_418910dc((QRectF *)&local_b8,param_4);
  }
  else {
    QPixmap::rect();
  }
  pcVar8 = *(code **)(*(int *)this + 0x30);
  FUN_41876aaa(aQStack_88,&local_b8);
  (*pcVar8)(this,aQStack_88);
  this_01 = (QImage *)&local_98;
  local_5c = extraout_s0_00;
  local_58 = (float)extraout_s1_00;
  local_54 = extraout_s2_00;
  local_50 = extraout_s3_00;
  FUN_418910dc(&local_a8,(QImage *)&local_5c);
  fVar10 = local_a4;
  fVar9 = local_a8;
  local_5c = (float)((local_a0 - (int)local_a8) + 1);
  local_58 = (float)((local_9c - (int)local_a4) + 1);
  QImage::QImage(this_01,(QImage *)&local_5c,6);
  fVar9 = (float)VectorSignedToFloat(local_b8 - (int)fVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(local_b4 - (int)fVar10,(byte)(in_fpscr >> 0x16) & 3);
  local_c0 = fVar9;
  local_bc = fVar10;
  QPixmap::toImage();
  FUN_41876aaa((QImage *)&local_5c,&local_b8);
  FUN_4198fd64(this_01,&local_c0,aQStack_88,(QImage *)&local_5c,3,*(undefined4 *)(iVar7 + 0x44),
               *(undefined4 *)(iVar7 + 0x48),*(undefined4 *)(iVar7 + 0x4c));
  QImage::~QImage(aQStack_88);
  local_58 = *(float *)(param_2 + 4) - fVar10;
  local_5c = *(float *)param_2 - fVar9;
  QPainter::drawImage((QPointF *)param_1,(QImage *)&local_5c);
LAB_41990512:
  QImage::~QImage(this_01);
  return;
}
