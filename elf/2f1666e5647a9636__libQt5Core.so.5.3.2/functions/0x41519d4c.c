// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::split、FUN_4151b6c0、FUN_415174e8、FUN_4151923c、QString::append，操作全局量 LAB_41519dca、LAB_41519dea，根据条件分支处理，包含循环遍历。
// 名称：FUN_41519d4c
// 地址：0x41519d4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41519d4c(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  QString *pQVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int local_bc;
  int local_b8;
  undefined1 *local_b4;
  undefined1 *puStack_b0;
  undefined1 *local_ac;
  undefined1 *local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined *local_9c;
  int local_98;
  undefined4 local_94;
  undefined *local_90;
  QDateTime aQStack_8c [4];
  QDateTime aQStack_88 [4];
  undefined4 local_84;
  undefined4 local_80 [2];
  undefined1 *local_78 [2];
  undefined8 local_70;
  int local_68;
  int iStack_64;
  int local_60;
  undefined1 *local_58 [2];
  undefined8 local_50;
  int local_48;
  int iStack_44;
  undefined4 local_40;

  *param_1 = QListData::shared_null;
  if (0x116bd2d1 < param_3) {
    param_3 = 0x116bd2d2;
  }
  if (0x116bd2d1 < param_4) {
    param_4 = 0x116bd2d2;
  }
  QByteArray::split((char)&local_bc);
  uVar4 = FUN_4151b6c0(&local_bc,0);
  FUN_415174e8(&local_b8,uVar4);
  iVar10 = 0;
  bVar2 = false;
  bVar1 = false;
  local_b4 = QArrayData::shared_null;
  puStack_b0 = QArrayData::shared_null;
  local_ac = QArrayData::shared_null;
  local_a8 = QArrayData::shared_null;
  while( true ) {
    if (*(int *)(local_b8 + 4) <= iVar10) break;
    uVar3 = FUN_4151923c(local_b8,iVar10);
    uVar5 = (uint)uVar3;
    if (uVar5 - 0x41 < 0x3a) {
      if (5 < uVar5 - 0x5b) goto LAB_41519dca;
LAB_41519dea:
      if (bVar2) {
        uVar4 = FUN_4151923c(local_b8,iVar10);
        pQVar7 = (QString *)&local_a8;
        goto LAB_41519e0c;
      }
      uVar4 = FUN_4151923c(local_b8,iVar10);
      QString::append((QString *)&puStack_b0,uVar4);
LAB_41519e22:
      bVar1 = true;
    }
    else {
      if ((uVar5 < 0x80) || (iVar6 = QChar::isLetter_helper(uVar5), iVar6 == 0)) goto LAB_41519dea;
LAB_41519dca:
      if (bVar1) {
        uVar4 = FUN_4151923c(local_b8,iVar10);
        pQVar7 = (QString *)&local_ac;
LAB_41519e0c:
        QString::append(pQVar7,uVar4);
        bVar2 = true;
        goto LAB_41519e22;
      }
      uVar4 = FUN_4151923c(local_b8,iVar10);
      QString::append((QString *)&local_b4,uVar4);
    }
    iVar10 = iVar10 + 1;
  }
  QString::toUtf8_helper((QString *)local_58,(QString *)&puStack_b0);
  iVar10 = FUN_4151952c((QString *)local_58);
  FUN_414d7bbc((QString *)local_58);
  if (*(int *)(local_bc + 0xc) - *(int *)(local_bc + 8) == 1) {
    local_58[0] = QArrayData::shared_null;
    local_50._4_4_ = param_5 >> 0x1f;
    local_50._0_4_ = param_5;
    local_40 = 0;
    local_48 = iVar10;
    iStack_44 = iVar10;
    QString::operator=((QString *)local_58,(QString *)&local_b4);
    FUN_4151c4d6(param_1,(QString *)local_58);
    FUN_414d7bdc((QString *)local_58);
  }
  else {
    if (*(int *)(local_a8 + 4) == 0) {
      iVar6 = iVar10 + 0xe10;
    }
    else {
      QString::toUtf8_helper((QString *)local_58,(QString *)&local_a8);
      iVar6 = FUN_4151952c((QString *)local_58);
      FUN_414d7bbc((QString *)local_58);
    }
    FUN_4151b6c0(&local_bc,1);
    QByteArray::split((char)&local_a4);
    puVar8 = (undefined4 *)FUN_4151b6c0(&local_a4,0);
    local_a0 = *puVar8;
    FUN_414d5462();
    local_9c = (undefined *)0xffffffff;
    if (*(int *)(local_a4 + 0xc) - *(int *)(local_a4 + 8) < 2) {
      QTime::QTime((QTime *)local_78,2,0,0,0);
      local_9c = local_78[0];
    }
    else {
      FUN_4151b6c0(&local_a4,1);
      local_9c = (undefined *)FUN_415195ec();
    }
    FUN_4151b6c0(&local_bc,2);
    QByteArray::split((char)&local_98);
    puVar8 = (undefined4 *)FUN_4151b6c0(&local_98,0);
    local_94 = *puVar8;
    FUN_414d5462();
    local_90 = (undefined *)0xffffffff;
    if (*(int *)(local_98 + 0xc) - *(int *)(local_98 + 8) < 2) {
      QTime::QTime((QTime *)local_58,2,0,0,0);
      local_90 = local_58[0];
    }
    else {
      FUN_4151b6c0(&local_98,1);
      local_90 = (undefined *)FUN_415195ec();
    }
    lVar12 = VectorShiftRight(CONCAT44(iVar10 * 1000,iVar10 * 1000),0x20);
    lVar11 = VectorShiftRight(CONCAT44(iVar6 * 1000,iVar6 * 1000),0x20);
    for (; param_3 <= param_4; param_3 = param_3 + 1) {
      local_78[0] = QArrayData::shared_null;
      local_80[0] = local_a0;
      FUN_414d5462();
      FUN_415196d4((QString *)local_58,local_80,param_3);
      QDateTime::QDateTime(aQStack_8c,(QString *)local_58,&local_9c,1);
      FUN_414d7bbc(local_80);
      lVar13 = QDateTime::toMSecsSinceEpoch(aQStack_8c);
      local_70 = lVar13 - lVar12;
      local_60 = iVar6 - iVar10;
      local_68 = iVar6;
      iStack_64 = iVar10;
      QString::operator=((QString *)local_78,(QString *)&local_ac);
      local_58[0] = QArrayData::shared_null;
      local_84 = local_94;
      FUN_414d5462();
      FUN_415196d4(local_80,&local_84,param_3);
      QDateTime::QDateTime(aQStack_88,local_80,&local_90,1);
      FUN_414d7bbc(&local_84);
      lVar13 = QDateTime::toMSecsSinceEpoch(aQStack_88);
      local_50 = lVar13 - lVar11;
      local_40 = 0;
      local_48 = iVar10;
      iStack_44 = iVar10;
      QString::operator=((QString *)local_58,(QString *)&local_b4);
      if (param_3 == 0x116bd2d2) {
        if (-1 < local_70) {
          if (-1 < local_50) goto LAB_4151a0a6;
          if (local_70 == 0) goto LAB_4151a0c4;
          goto LAB_4151a07e;
        }
        if ((int)(uint)((int)local_50 == 0) <= local_50._4_4_) goto LAB_4151a09c;
      }
      else {
LAB_4151a0a6:
        iVar9 = QDateTime::operator<(aQStack_8c,aQStack_88);
        if (iVar9 == 0) {
          FUN_4151c4d6(param_1,(QString *)local_58);
LAB_4151a07e:
          pQVar7 = (QString *)local_78;
        }
        else {
          FUN_4151c4d6(param_1,local_78);
LAB_4151a09c:
          pQVar7 = (QString *)local_58;
        }
        FUN_4151c4d6(param_1,pQVar7);
      }
LAB_4151a0c4:
      QDateTime::~QDateTime(aQStack_88);
      FUN_414d7bdc((QString *)local_58);
      QDateTime::~QDateTime(aQStack_8c);
      FUN_414d7bdc(local_78);
    }
    FUN_414d7bbc(&local_94);
    FUN_415155e0(&local_98);
    FUN_414d7bbc(&local_a0);
    FUN_415155e0(&local_a4);
  }
  FUN_414d7bdc(&local_a8);
  FUN_414d7bdc(&local_ac);
  FUN_414d7bdc(&puStack_b0);
  FUN_414d7bdc(&local_b4);
  FUN_414d7bdc(&local_b8);
  FUN_415155e0(&local_bc);
  return param_1;
}
