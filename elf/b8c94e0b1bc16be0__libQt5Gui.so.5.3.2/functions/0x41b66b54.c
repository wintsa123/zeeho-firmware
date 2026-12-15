// 功能：实现 qDrawBorder：处理相关业务逻辑；调用 VectorSignedToFloat、qNormalizeRadii、FUN_41b65c52、QBrush::QBrush、FUN_41b66428，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qDrawBorder
// 地址：0x41b66b54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDrawBorder(QPainter*, QRect const&, QCss::BorderStyle const*, int const*, QBrush const*, QSize
   const*) */

void qDrawBorder(QPainter *param_1,QRect *param_2,BorderStyle *param_3,int *param_4,QBrush *param_5,
                QSize *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  QBrush aQStack_84 [4];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined1 auStack_60 [8];
  QBrush aQStack_58 [12];

  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 4),(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat((*(int *)(param_2 + 8) - *(int *)param_2) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
  local_80 = -1;
  local_7c = -1;
  local_78 = -1;
  local_74 = -1;
  local_70 = -1;
  local_6c = -1;
  local_68 = -1;
  local_64 = -1;
  fVar4 = (float)VectorSignedToFloat((*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4)) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
  qNormalizeRadii(param_2,param_6,(QSize *)&local_80,(QSize *)&local_78,(QSize *)&local_70,
                  (QSize *)&local_68);
  if ((*(int *)(param_3 + 8) != 1) && (0 < param_4[2])) {
    if ((local_70 == 0) && (iVar1 = FUN_41b65c52(param_3,param_5,2,3), iVar1 == 0)) {
      uVar10 = VectorSignedToFloat(param_4[3],(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar10 = 0;
    }
    if ((local_68 == 0) && (iVar1 = FUN_41b65c52(param_3,param_5,2,1), iVar1 == 0)) {
      uVar11 = VectorSignedToFloat(param_4[1],(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar11 = 0;
    }
    uVar2 = *(undefined4 *)(param_3 + 8);
    fVar12 = fVar8 + fVar4;
    fVar5 = (float)VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(param_4[2],(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (fVar6 + fVar7) - fVar3;
    QBrush::QBrush(aQStack_58,param_5 + 8);
    FUN_41b66428(fVar5 + fVar6,fVar12 - fVar9,fVar3,fVar12,uVar10,uVar11,param_1,2,uVar2,aQStack_58)
    ;
    QBrush::~QBrush(aQStack_58);
    if (local_68 != 0 || local_70 != 0) {
      FUN_41b67048(auStack_60,(QSize *)&local_70);
      FUN_41b67048(aQStack_58,(QSize *)&local_68);
      uVar10 = *(undefined4 *)(param_3 + 8);
      QBrush::QBrush(aQStack_84,param_5 + 8);
      FUN_41b65cb2(fVar5 + fVar6,fVar12 - fVar9,fVar3,fVar12,param_1,auStack_60,aQStack_58,2,uVar10,
                   aQStack_84);
      QBrush::~QBrush(aQStack_84);
    }
  }
  if ((*(int *)(param_3 + 4) != 1) && (0 < param_4[1])) {
    if ((local_74 == 0) && (iVar1 = FUN_41b65c52(param_3,param_5,1), iVar1 == 0)) {
      uVar10 = VectorSignedToFloat(*param_4,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar10 = 0;
    }
    if ((local_64 == 0) && (iVar1 = FUN_41b65c52(param_3,param_5,1,2), iVar1 == 0)) {
      uVar11 = VectorSignedToFloat(param_4[2],(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar11 = 0;
    }
    uVar2 = *(undefined4 *)(param_3 + 4);
    fVar12 = fVar6 + fVar7;
    fVar5 = (float)VectorSignedToFloat(param_4[1],(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat(local_64,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (fVar8 + fVar4) - fVar3;
    QBrush::QBrush(aQStack_58,param_5 + 4);
    FUN_41b66428(fVar12 - fVar5,fVar9 + fVar8,fVar12,fVar3,uVar10,uVar11,param_1,1,uVar2,aQStack_58)
    ;
    QBrush::~QBrush(aQStack_58);
    if (local_64 != 0 || local_74 != 0) {
      FUN_41b67048(auStack_60,(QSize *)&local_78);
      FUN_41b67048(aQStack_58,(QSize *)&local_68);
      uVar10 = *(undefined4 *)(param_3 + 4);
      QBrush::QBrush(aQStack_84,param_5 + 4);
      FUN_41b65cb2(fVar12 - fVar5,fVar9 + fVar8,fVar12,fVar3,param_1,auStack_60,aQStack_58,1,uVar10,
                   aQStack_84);
      QBrush::~QBrush(aQStack_84);
    }
  }
  if ((*(int *)(param_3 + 0xc) != 1) && (0 < param_4[3])) {
    if ((local_7c == 0) && (iVar1 = FUN_41b65c52(param_3,param_5,3), iVar1 == 0)) {
      uVar10 = VectorSignedToFloat(*param_4,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar10 = 0;
    }
    if ((local_6c == 0) && (iVar1 = FUN_41b65c52(param_3,param_5,3,2), iVar1 == 0)) {
      uVar11 = VectorSignedToFloat(param_4[2],(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar11 = 0;
    }
    uVar2 = *(undefined4 *)(param_3 + 0xc);
    fVar5 = (float)VectorSignedToFloat(local_7c,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(param_4[3],(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
    QBrush::QBrush(aQStack_58,param_5 + 0xc);
    fVar3 = (fVar8 + fVar4) - fVar3;
    FUN_41b66428(fVar6,fVar5 + fVar8,fVar9 + fVar6,fVar3,uVar10,uVar11,param_1,3,uVar2,aQStack_58);
    QBrush::~QBrush(aQStack_58);
    if (local_6c != 0 || local_7c != 0) {
      FUN_41b67048(auStack_60,(QSize *)&local_80);
      FUN_41b67048(aQStack_58,(QSize *)&local_70);
      uVar10 = *(undefined4 *)(param_3 + 0xc);
      QBrush::QBrush(aQStack_84,param_5 + 0xc);
      FUN_41b65cb2(fVar6,fVar5 + fVar8,fVar9 + fVar6,fVar3,param_1,auStack_60,aQStack_58,3,uVar10,
                   aQStack_84);
      QBrush::~QBrush(aQStack_84);
    }
  }
  if ((*(int *)param_3 != 1) && (0 < *param_4)) {
    if ((local_80 == 0) && (iVar1 = FUN_41b65c52(param_3,param_5,0,3), iVar1 == 0)) {
      uVar10 = VectorSignedToFloat(param_4[3],(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar10 = 0;
    }
    if ((local_78 == 0) && (iVar1 = FUN_41b65c52(param_3,param_5,0,1), iVar1 == 0)) {
      uVar11 = VectorSignedToFloat(param_4[1],(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar11 = 0;
    }
    uVar2 = *(undefined4 *)param_3;
    fVar3 = (float)VectorSignedToFloat(local_80,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(*param_4,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (fVar6 + fVar7) - fVar4;
    QBrush::QBrush(aQStack_58,param_5);
    FUN_41b66428(fVar3 + fVar6,fVar8,fVar4,fVar5 + fVar8,uVar10,uVar11,param_1,0,uVar2,aQStack_58);
    QBrush::~QBrush(aQStack_58);
    if (local_78 != 0 || local_80 != 0) {
      FUN_41b67048(auStack_60,(QSize *)&local_80);
      FUN_41b67048(aQStack_58,(QSize *)&local_78);
      uVar10 = *(undefined4 *)param_3;
      QBrush::QBrush(aQStack_84,param_5);
      FUN_41b65cb2(fVar3 + fVar6,fVar8,fVar4,fVar5 + fVar8,param_1,auStack_60,aQStack_58,0,uVar10,
                   aQStack_84);
      QBrush::~QBrush(aQStack_84);
    }
  }
  return;
}
