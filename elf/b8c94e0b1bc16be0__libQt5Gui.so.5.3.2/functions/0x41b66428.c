// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::save、FUN_41b65c04、QPainter::setPen、QPen::~QPen、QPainter::drawLines，操作全局量 LAB_41b66840、LAB_41b66a6a，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41b66428
// 地址：0x41b66428
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b66428(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,QPainter *param_7,uint param_8,int param_9,QBrush *param_10)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  QArrayData *local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;

  QPainter::save(param_7);
  if ((param_8 & 0xfffffffd) == 0) {
    fVar12 = param_4 - param_2;
  }
  else {
    fVar12 = param_3 - param_1;
  }
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar12 == 2.0) << 0x1e;
  uVar7 = uVar1 | (uint)(2.0 <= fVar12) << 0x1d;
  if ((!(bool)((byte)(uVar7 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) && (param_9 == 5))
  goto switchD_41b66482_caseD_4;
  switch(param_9) {
  case 2:
  case 3:
  case 6:
  case 7:
    FUN_41b65c04(fVar12,(QPen *)&local_58,param_10,param_9);
    QPainter::setPen(param_7,(QPen *)&local_58);
    QPen::~QPen((QPen *)&local_58);
    if (fVar12 == 1.0) {
      local_50 = param_3 - 1.0;
      local_4c = param_4 - 1.0;
      local_58 = param_1;
      local_54 = param_2;
    }
    else {
      fVar12 = fVar12 * 0.5;
      if ((param_8 & 0xfffffffd) == 0) {
        local_54 = (param_4 + param_2) * 0.5;
        local_58 = param_1 + fVar12;
        local_50 = param_3 - fVar12;
        local_4c = local_54;
      }
      else {
        local_58 = (param_3 + param_1) * 0.5;
        local_54 = param_2 + fVar12;
        local_4c = param_4 - fVar12;
        local_50 = local_58;
      }
    }
    QPainter::drawLines(param_7,(QLineF *)&local_58,1);
    goto switchD_41b66482_default;
  case 4:
    goto switchD_41b66482_caseD_4;
  case 5:
    uVar5 = FUN_41ad8038(fVar12 / 3.0);
    uVar6 = FUN_41ad8038(param_5 / 3.0);
    uVar3 = FUN_41ad8038(param_6 / 3.0);
    fVar12 = param_1;
    switch(param_8) {
    case 0:
      fVar4 = (float)VectorSignedToFloat(uVar5,(byte)(uVar7 >> 0x16) & 3);
      fVar9 = (float)VectorSignedToFloat(uVar6,(byte)(uVar7 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
      QBrush::QBrush((QBrush *)&local_58,param_10);
      FUN_41b66428(param_1,param_2,param_3,fVar4 + param_2,fVar9,fVar11,param_7,0,4,
                   (QBrush *)&local_58);
      QBrush::~QBrush((QBrush *)&local_58);
      QBrush::QBrush((QBrush *)&local_58,param_10);
      uVar5 = 4;
      uVar6 = 0;
      fVar4 = param_4 - fVar4;
      param_3 = (param_3 - param_6) + fVar9;
      fVar12 = (param_1 + param_5) - fVar9;
      break;
    case 1:
      fVar8 = (float)VectorSignedToFloat(uVar5,(byte)(uVar7 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
      QBrush::QBrush((QBrush *)&local_58,param_10);
      fVar9 = (float)VectorSignedToFloat(uVar6,(byte)(uVar7 >> 0x16) & 3);
      FUN_41b66428(param_3 - fVar8,param_2,param_3,param_4,fVar9,fVar11,param_7,1,4,
                   (QBrush *)&local_58);
      QBrush::~QBrush((QBrush *)&local_58);
      QBrush::QBrush((QBrush *)&local_58,param_10);
      uVar5 = 4;
      uVar6 = 1;
      fVar4 = (param_2 + param_5) - fVar9;
      param_3 = fVar8 + param_1;
      param_4 = (param_4 - param_6) + fVar11;
      break;
    case 2:
      fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
      QBrush::QBrush((QBrush *)&local_58,param_10);
      fVar9 = (float)VectorSignedToFloat(uVar6,(byte)(uVar7 >> 0x16) & 3);
      fVar4 = (float)VectorSignedToFloat(uVar5,(byte)(uVar7 >> 0x16) & 3);
      FUN_41b66428((param_1 + param_5) - fVar9,param_2,(param_3 - param_6) + fVar11,fVar4 + param_2,
                   fVar9,fVar11,param_7,2,4,(QBrush *)&local_58);
      QBrush::~QBrush((QBrush *)&local_58);
      fVar4 = param_4 - fVar4;
      QBrush::QBrush((QBrush *)&local_58,param_10);
      uVar5 = 4;
      uVar6 = 2;
      break;
    case 3:
      fVar12 = (float)VectorSignedToFloat(uVar5,(byte)(uVar7 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
      QBrush::QBrush((QBrush *)&local_58,param_10);
      fVar9 = (float)VectorSignedToFloat(uVar6,(byte)(uVar7 >> 0x16) & 3);
      FUN_41b66428(param_1,param_2,fVar12 + param_1,param_4,fVar9,fVar11,param_7,3,4,
                   (QBrush *)&local_58);
      QBrush::~QBrush((QBrush *)&local_58);
      QBrush::QBrush((QBrush *)&local_58,param_10);
      uVar5 = 4;
      uVar6 = 3;
      fVar12 = param_3 - fVar12;
      fVar4 = (param_2 + param_5) - fVar9;
      param_4 = (param_4 - param_6) + fVar11;
      break;
    default:
      goto switchD_41b66482_default;
    }
    goto LAB_41b66840;
  case 8:
  case 9:
    if (param_9 == 8) {
      uVar5 = 0xb;
      uVar6 = 10;
    }
    else {
      uVar5 = 10;
      uVar6 = 0xb;
    }
    fVar4 = floorf(param_5 * 0.5);
    iVar2 = (int)fVar4;
    fVar4 = floorf(param_6 * 0.5);
    iVar10 = (int)fVar4;
    uVar3 = FUN_41ad8038(fVar12 * 0.5);
    switch(param_8) {
    case 0:
      fVar4 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
      fVar4 = fVar4 + param_2;
      QBrush::QBrush((QBrush *)&local_58,param_10);
      fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(uVar7 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(uVar7 >> 0x16) & 3);
      FUN_41b66428(param_1,param_2,param_3,fVar4,fVar9,fVar11,param_7,0,uVar6,(QBrush *)&local_58);
      QBrush::~QBrush((QBrush *)&local_58);
      param_3 = param_3 - fVar11;
      QBrush::QBrush((QBrush *)&local_58,param_10);
      uVar6 = 0;
      fVar12 = fVar9 + param_1;
      break;
    case 1:
      fVar8 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
      fVar8 = fVar8 + param_1;
      QBrush::QBrush((QBrush *)&local_58,param_10);
      fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(uVar7 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(uVar7 >> 0x16) & 3);
      FUN_41b66428(fVar8,param_2,param_3,param_4,fVar9,fVar11,param_7,1,uVar6,(QBrush *)&local_58);
      QBrush::~QBrush((QBrush *)&local_58);
      fVar12 = param_4 - fVar11;
      QBrush::QBrush((QBrush *)&local_58,param_10);
      uVar6 = 1;
      fVar4 = fVar9 + param_2;
      goto LAB_41b66a6a;
    case 2:
      fVar12 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
      fVar12 = fVar12 + param_2;
      QBrush::QBrush((QBrush *)&local_58,param_10);
      fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(uVar7 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(uVar7 >> 0x16) & 3);
      FUN_41b66428(param_1,fVar12,param_3,param_4,fVar9,fVar11,param_7,2,uVar6,(QBrush *)&local_58);
      QBrush::~QBrush((QBrush *)&local_58);
      fVar8 = param_3 - fVar11;
      QBrush::QBrush((QBrush *)&local_58,param_10);
      uVar6 = 2;
      param_1 = fVar9 + param_1;
      fVar4 = param_2;
LAB_41b66a6a:
      param_3 = fVar8;
      param_4 = fVar12;
      fVar12 = param_1;
      break;
    case 3:
      fVar12 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
      fVar12 = fVar12 + param_1;
      QBrush::QBrush((QBrush *)&local_58,param_10);
      fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(uVar7 >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(uVar7 >> 0x16) & 3);
      FUN_41b66428(param_1,param_2,fVar12,param_4,fVar9,fVar11,param_7,3,uVar6,(QBrush *)&local_58);
      QBrush::~QBrush((QBrush *)&local_58);
      fVar4 = fVar9 + param_2;
      QBrush::QBrush((QBrush *)&local_58,param_10);
      uVar6 = 3;
      param_4 = param_4 - fVar11;
      break;
    default:
      goto switchD_41b66482_default;
    }
LAB_41b66840:
    FUN_41b66428(fVar12,fVar4,param_3,param_4,fVar9,fVar11,param_7,uVar6,uVar5,(QBrush *)&local_58);
    QBrush::~QBrush((QBrush *)&local_58);
    goto switchD_41b66482_default;
  case 10:
  case 0xb:
    break;
  default:
    goto switchD_41b66482_default;
  }
  if (param_9 == 0xb) {
    if ((param_8 == 0) || (param_8 == 3)) goto LAB_41b664a4;
  }
  else if (param_8 - 1 < 2) {
LAB_41b664a4:
    QColor::light((int)&local_58);
    QBrush::QBrush((QBrush *)&local_60,&local_58,1);
    fVar4 = *(float *)param_10;
    *(float *)param_10 = local_60;
    local_60 = fVar4;
    QBrush::~QBrush((QBrush *)&local_60);
  }
switchD_41b66482_caseD_4:
  QPainter::setPen(param_7,0);
  QPainter::setBrush(param_7,param_10);
  if ((fVar12 == 1.0) || ((param_5 == 0.0 && (param_6 == 0.0)))) {
    local_50 = param_3 - param_1;
    local_4c = param_4 - param_2;
    local_58 = param_1;
    local_54 = param_2;
    QPainter::drawRects(param_7,(QRectF *)&local_58,1);
    goto switchD_41b66482_default;
  }
  local_74 = (QArrayData *)&QArrayData::shared_null;
  switch(param_8) {
  case 0:
    local_70 = param_1;
    local_6c = param_2;
    FUN_41b56f48(&local_74,&local_70);
    local_68 = param_1 + param_5;
    local_64 = param_4;
    FUN_41b56f48(&local_74,&local_68);
    local_60 = param_3 - param_6;
    break;
  case 1:
    local_6c = param_2 + param_5;
    local_70 = param_1;
    FUN_41b56f48(&local_74,&local_70);
    local_64 = param_4 - param_6;
    local_68 = param_1;
    FUN_41b56f48(&local_74,&local_68);
    local_60 = param_3;
    break;
  case 2:
    local_70 = param_1 + param_5;
    local_6c = param_2;
    FUN_41b56f48(&local_74,&local_70);
    local_68 = param_1;
    local_64 = param_4;
    FUN_41b56f48(&local_74,&local_68);
    local_60 = param_3;
    local_5c = param_4;
    FUN_41b56f48(&local_74,&local_60);
    param_3 = param_3 - param_6;
    goto LAB_41b665c4;
  case 3:
    local_70 = param_1;
    local_6c = param_2;
    FUN_41b56f48(&local_74,&local_70);
    local_68 = param_1;
    local_64 = param_4;
    FUN_41b56f48(&local_74,&local_68);
    local_5c = param_4 - param_6;
    local_60 = param_3;
    FUN_41b56f48(&local_74,&local_60);
    param_2 = param_2 + param_5;
    local_58 = param_3;
    goto LAB_41b66608;
  default:
    goto switchD_41b66546_default;
  }
  local_5c = param_4;
  FUN_41b56f48(&local_74,&local_60);
LAB_41b665c4:
  local_58 = param_3;
LAB_41b66608:
  local_54 = param_2;
  FUN_41b56f48(&local_74,&local_58);
switchD_41b66546_default:
  QPainter::drawConvexPolygon
            (param_7,(QPointF *)(local_74 + *(int *)(local_74 + 0xc)),*(int *)(local_74 + 4));
  iVar2 = FUN_41ad6ab4(local_74);
  if (iVar2 == 0) {
    QArrayData::deallocate(local_74,8,4);
  }
switchD_41b66482_default:
  QPainter::restore(param_7);
  return;
}
