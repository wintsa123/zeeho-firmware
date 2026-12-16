// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41502fea、FUN_41502f58、FUN_414d7bdc、QString::insert、FUN_41501be6，操作全局量 LAB_414fe704、DAT_415e26d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_414fe55e
// 地址：0x414fe55e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414fe55e(QString *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                      undefined2 param_5,undefined4 param_6,undefined4 param_7,uint param_8,
                      int param_9,int param_10,int param_11,uint param_12)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r3;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined2 uVar10;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  bVar9 = param_9 == -1;
  if (bVar9) {
    param_9 = 1;
  }
  if (param_10 == 10) {
    uVar1 = param_8 >> 0x1f;
  }
  else {
    uVar1 = 0;
    param_12 = param_12 & 0xffffffe7;
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  uVar10 = (undefined2)param_2;
  iVar7 = param_10;
  if (param_10 == 10) {
    puVar5 = &local_38;
    FUN_41502fea(puVar5);
    uVar3 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = local_38;
    local_38 = uVar3;
  }
  else {
    puVar5 = &local_34;
    FUN_41502f58(puVar5,QArrayData::shared_null,param_7,param_8,param_10,uVar10);
    uVar3 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = local_34;
    local_34 = uVar3;
  }
  FUN_414d7bdc(puVar5);
  if (((int)(param_12 << 0x1a) < 0) && (param_10 == 10)) {
    iVar4 = *(int *)(*(int *)param_1 + 4);
    iVar6 = iVar4;
    while (iVar6 = iVar6 + -3, 0 < iVar6) {
      QString::insert(param_1,iVar6,param_3,iVar4,iVar7,uVar10);
      iVar4 = extraout_r3;
    }
  }
  for (iVar7 = *(int *)(*(int *)param_1 + 4); iVar7 < param_9; iVar7 = iVar7 + 1) {
    uVar3 = param_2;
    if (param_10 != 10) {
      uVar3 = 0x30;
    }
    FUN_41501be6(param_1,uVar3);
  }
  uVar8 = param_12 & 0x81;
  if (((uVar8 != 0) && (param_10 == 8)) &&
     ((*(int *)(*(int *)param_1 + 4) == 0 ||
      (FUN_414e76fe(param_1), *(short *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)) != 0x30)
      ))) {
    FUN_41501be6(param_1,0x30);
  }
  if (((param_12 & 6) == 2) && (bVar9)) {
    param_11 = param_11 - *(int *)(*(int *)param_1 + 4);
    if ((uVar1 != 0) || ((param_12 & 0x18) != 0)) {
      param_11 = param_11 + -1;
    }
    if (((param_10 == 0x10) || (param_10 == 2)) && (uVar8 != 0)) {
      param_11 = param_11 + -2;
    }
    for (iVar7 = 0; iVar7 < param_11; iVar7 = iVar7 + 1) {
      uVar3 = param_2;
      if (param_10 != 10) {
        uVar3 = 0x30;
      }
      FUN_41501be6(param_1,uVar3);
    }
  }
  if ((int)(param_12 << 0x19) < 0) {
    QString::toUpper();
    uVar3 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = local_30;
    local_30 = uVar3;
    FUN_414d7bdc(&local_30);
  }
  if (param_10 == 0x10) {
    if (uVar8 == 0) goto LAB_414fe704;
    if ((int)(param_12 << 0x17) < 0) {
      puVar2 = &DAT_415e26d2;
    }
    else {
      puVar2 = &DAT_415df8d4;
    }
  }
  else {
    if ((param_10 != 2) || (uVar8 == 0)) goto LAB_414fe704;
    if ((int)(param_12 << 0x17) < 0) {
      puVar2 = &DAT_415e26d5;
    }
    else {
      puVar2 = &DAT_415e26d8;
    }
  }
  FUN_414dabe4(&local_30,puVar2);
  FUN_41501bee(param_1,local_30,uStack_2c);
LAB_414fe704:
  if (uVar1 == 0) {
    if ((int)(param_12 << 0x1b) < 0) {
      param_5 = param_4;
    }
    else {
      if (-1 < (int)(param_12 << 0x1c)) {
        return param_1;
      }
      param_5 = 0x20;
    }
  }
  FUN_41501be6(param_1,param_5);
  return param_1;
}
