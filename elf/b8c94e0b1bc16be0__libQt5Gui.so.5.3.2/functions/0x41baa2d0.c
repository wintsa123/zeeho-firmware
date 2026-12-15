// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPaintEngine::painter、QPainter::transform、FUN_41aee078、QTransform::mapRect、QPainter::hasClipping，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41baa2d0
// 地址：0x41baa2d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baa2d0(int param_1,QRectF *param_2)

{
  QPainter *this;
  undefined4 uVar1;
  int iVar2;
  float extraout_s0;
  float fVar3;
  undefined4 extraout_s0_00;
  float extraout_s1;
  float fVar4;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float fVar5;
  undefined4 extraout_s2_00;
  float extraout_s3;
  float fVar6;
  undefined4 extraout_s3_00;
  float fVar7;
  float fVar8;
  float fVar9;
  QRegion aQStack_88 [36];
  QRect aQStack_64 [16];
  QRectF aQStack_54 [16];
  QTransform aQStack_44 [48];

  this = (QPainter *)QPaintEngine::painter(*(QPaintEngine **)(param_1 + 0x18));
  uVar1 = QPainter::transform(this);
  FUN_41aee078(aQStack_44,uVar1);
  QTransform::mapRect(aQStack_44,param_2);
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar3 = extraout_s0;
  fVar4 = extraout_s1;
  fVar5 = extraout_s2;
  fVar6 = extraout_s3;
  if (0.0 < fVar8) {
    fVar3 = extraout_s0 - fVar8;
    fVar4 = extraout_s1 - fVar8;
    fVar5 = fVar8 + extraout_s2 + fVar8;
    fVar6 = fVar8 + extraout_s3 + fVar8;
  }
  if ((*(float *)(param_1 + 0x24) <= 0.0) || (*(float *)(param_1 + 0x28) <= 0.0)) {
    *(float *)(param_1 + 0x1c) = fVar3;
    *(float *)(param_1 + 0x20) = fVar4;
    *(float *)(param_1 + 0x24) = fVar5;
  }
  else {
    fVar8 = *(float *)(param_1 + 0x1c);
    fVar9 = *(float *)(param_1 + 0x20);
    fVar5 = fVar5 + fVar3;
    if (fVar8 <= fVar3) {
      fVar3 = fVar8;
    }
    fVar8 = fVar8 + *(float *)(param_1 + 0x24);
    *(float *)(param_1 + 0x1c) = fVar3;
    if (fVar9 <= fVar4) {
      fVar7 = fVar9;
    }
    else {
      fVar7 = fVar4;
    }
    *(float *)(param_1 + 0x20) = fVar7;
    fVar9 = fVar9 + *(float *)(param_1 + 0x28);
    if (fVar5 < fVar8) {
      fVar5 = fVar8;
    }
    fVar8 = fVar6 + fVar4;
    if (fVar6 + fVar4 < fVar9) {
      fVar8 = fVar9;
    }
    *(float *)(param_1 + 0x24) = fVar5 - fVar3;
    fVar6 = fVar8 - fVar7;
  }
  *(float *)(param_1 + 0x28) = fVar6;
  iVar2 = QPainter::hasClipping(this);
  if (iVar2 != 0) {
    QPainter::clipRegion();
    QRegion::boundingRect();
    QTransform::mapRect(aQStack_64);
    FUN_41afc2d0(aQStack_54,aQStack_64);
    QRectF::operator&((QRectF *)(param_1 + 0x1c),aQStack_54);
    *(undefined4 *)(param_1 + 0x1c) = extraout_s0_00;
    *(undefined4 *)(param_1 + 0x20) = extraout_s1_00;
    *(undefined4 *)(param_1 + 0x24) = extraout_s2_00;
    *(undefined4 *)(param_1 + 0x28) = extraout_s3_00;
    QRegion::~QRegion(aQStack_88);
  }
  return;
}
