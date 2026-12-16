// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b70f0e、FUN_41b70f16、VectorSignedToFloat、QPen::QPen、QBrush::QBrush，操作全局量 LAB_41b88e3c、LAB_41b88fc0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b88cc2
// 地址：0x41b88cc2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b88cc2(undefined4 *param_1,QPainterPath *param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  QPainter *this;
  code *pcVar9;
  bool bVar10;
  uint in_fpscr;
  undefined4 extraout_s0;
  float fVar11;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar12;
  float fVar13;
  QPen aQStack_88 [4];
  int local_84;
  QPainterPathStroker aQStack_80 [4];
  QPainterPath aQStack_7c [4];
  QPainterPath aQStack_78 [4];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  QBrush aQStack_64 [48];

  this = (QPainter *)*param_1;
  uVar3 = FUN_41b70f0e(param_1[0x15]);
  uVar4 = FUN_41b70f16(param_1[0x15]);
  fVar13 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  QPen::QPen(aQStack_88,(QPen *)(param_1[2] + 0x20));
  fVar12 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  QBrush::QBrush((QBrush *)&local_84,(QBrush *)(param_1[2] + 0x24));
  QPen::brush();
  iVar5 = FUN_41b862ba(aQStack_64);
  QBrush::~QBrush(aQStack_64);
  iVar6 = FUN_41b862ba((QBrush *)&local_84);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_74 = 0;
  if (((param_3 & 2) == 0) || (*(int *)(local_84 + 4) == 0)) {
    bVar1 = false;
LAB_41b88e3c:
    bVar10 = false;
    bVar2 = bVar1;
  }
  else if (iVar6 == 1) {
    QPainter::setPen(this,0);
    iVar7 = QPen::style(aQStack_88);
    bVar10 = iVar7 != 0;
    QPainter::scale(this,fVar13,fVar12);
    FUN_41b88ca8(param_1,param_1[2]);
    QTransform::QTransform((QTransform *)aQStack_64,1.0 / fVar13,0.0,0.0,1.0 / fVar12,0.0,0.0);
    piVar8 = (int *)param_1[0x16];
    pcVar9 = *(code **)(*piVar8 + 0x2c);
    QTransform::map(aQStack_78);
    (*pcVar9)(piVar8,aQStack_78);
    QPainterPath::~QPainterPath(aQStack_78);
    bVar1 = false;
    QPainter::scale(this,1.0 / fVar13,1.0 / fVar12);
    bVar2 = false;
  }
  else {
    if (iVar6 == 2) {
      bVar1 = true;
      QPainterPath::boundingRect(param_2);
      local_74 = extraout_s0;
      uStack_70 = extraout_s1;
      local_6c = extraout_s2;
      local_68 = extraout_s3;
      FUN_41b882dc(aQStack_64,(QBrush *)&local_84,&local_74);
      QPainter::setBrush(this,aQStack_64);
      QBrush::~QBrush(aQStack_64);
      goto LAB_41b88e3c;
    }
    bVar2 = false;
    bVar1 = true;
    bVar10 = false;
  }
  if (((int)(param_3 << 0x1f) < 0) && (iVar7 = QPen::style(aQStack_88), iVar7 != 0)) {
    if (iVar5 != 1) {
      if (bVar1) {
        if (iVar5 == 2) {
          if (iVar6 != 2) goto LAB_41b88fc0;
          goto LAB_41b88fd6;
        }
      }
      else {
        if (*(int *)(local_84 + 4) != 0) {
          QPainter::setBrush(this,0);
          bVar2 = true;
        }
        if (iVar5 == 2) {
LAB_41b88fc0:
          QPainterPath::boundingRect(param_2);
          local_74 = extraout_s0_00;
          uStack_70 = extraout_s1_00;
          local_6c = extraout_s2_00;
          local_68 = extraout_s3_00;
LAB_41b88fd6:
          QPen::QPen((QPen *)aQStack_7c,aQStack_88);
          QPen::brush();
          FUN_41b882dc(aQStack_64,(QBrush *)aQStack_78,&local_74);
          QPen::setBrush((QPen *)aQStack_7c,aQStack_64);
          QBrush::~QBrush(aQStack_64);
          QBrush::~QBrush((QBrush *)aQStack_78);
          bVar10 = true;
          QPainter::setPen(this,(QPen *)aQStack_7c);
          QPen::~QPen((QPen *)aQStack_7c);
          goto LAB_41b89020;
        }
      }
      if (bVar10) {
        QPainter::setPen(this,aQStack_88);
        bVar10 = false;
      }
LAB_41b89020:
      FUN_41b88ca8(param_1,param_1[2]);
      (**(code **)(*(int *)param_1[0x16] + 0x2c))((int *)param_1[0x16],param_2);
      goto LAB_41b89032;
    }
    QPainter::setPen(this,0);
    if (bVar1) {
      FUN_41b88ca8(param_1,param_1[2]);
      (**(code **)(*(int *)param_1[0x16] + 0x2c))((int *)param_1[0x16],param_2);
    }
    QPainter::scale(this,fVar13,fVar12);
    QPen::brush();
    QPainter::setBrush(this,aQStack_64);
    QBrush::~QBrush(aQStack_64);
    FUN_41b88ca8(param_1,param_1[2]);
    QPainterPathStroker::QPainterPathStroker(aQStack_80);
    uVar3 = QPen::style(aQStack_88);
    QPainterPathStroker::setDashPattern(aQStack_80,uVar3);
    fVar11 = (float)QPen::widthF(aQStack_88);
    QPainterPathStroker::setWidth(aQStack_80,fVar11);
    uVar3 = QPen::joinStyle(aQStack_88);
    QPainterPathStroker::setJoinStyle(aQStack_80,uVar3);
    uVar3 = QPen::capStyle(aQStack_88);
    QPainterPathStroker::setCapStyle(aQStack_80,uVar3);
    fVar11 = (float)QPen::miterLimit(aQStack_88);
    QPainterPathStroker::setMiterLimit(aQStack_80,fVar11);
    QPainterPathStroker::createStroke(aQStack_7c);
    QTransform::QTransform((QTransform *)aQStack_64,1.0 / fVar13,0.0,0.0,1.0 / fVar12,0.0,0.0);
    piVar8 = (int *)param_1[0x16];
    pcVar9 = *(code **)(*piVar8 + 0x2c);
    QTransform::map(aQStack_78);
    (*pcVar9)(piVar8,aQStack_78);
    QPainterPath::~QPainterPath(aQStack_78);
    bVar2 = true;
    QPainter::scale(this,1.0 / fVar13,1.0 / fVar12);
    QPainterPath::~QPainterPath(aQStack_7c);
    QPainterPathStroker::~QPainterPathStroker(aQStack_80);
  }
  else {
    if (bVar1) {
      iVar5 = QPen::style(aQStack_88);
      if (iVar5 != 0) {
        QPainter::setPen(this,0);
        bVar10 = true;
      }
      goto LAB_41b89020;
    }
LAB_41b89032:
    if (!bVar10) goto LAB_41b89038;
  }
  QPainter::setPen(this,aQStack_88);
LAB_41b89038:
  if (bVar2) {
    QPainter::setBrush(this,(QBrush *)&local_84);
  }
  QBrush::~QBrush((QBrush *)&local_84);
  QPen::~QPen(aQStack_88);
  return;
}
