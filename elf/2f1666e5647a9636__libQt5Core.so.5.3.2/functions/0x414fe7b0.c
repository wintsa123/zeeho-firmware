// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41502f58、QString::insert、FUN_41501be6、FUN_414e76fe、QString::toUpper，操作全局量 LAB_414fe8f4、DAT_415e26d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_414fe7b0
// 地址：0x414fe7b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414fe7b0(QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,int param_7,int param_8,int param_9,
                      uint param_10)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 local_30;
  undefined4 uStack_2c;

  bVar5 = param_7 == -1;
  if (bVar5) {
    param_7 = 1;
  }
  FUN_41502f58(param_1,param_2,param_5,param_6,param_8,(short)param_2);
  if (((int)(param_10 << 0x1a) < 0) && (param_8 == 10)) {
    iVar3 = *(int *)(*(int *)param_1 + 4);
    while (iVar3 = iVar3 + -3, 0 < iVar3) {
      QString::insert(param_1,iVar3,param_3);
    }
  }
  for (iVar3 = *(int *)(*(int *)param_1 + 4); iVar3 < param_7; iVar3 = iVar3 + 1) {
    uVar2 = param_2;
    if (param_8 != 10) {
      uVar2 = 0x30;
    }
    FUN_41501be6(param_1,uVar2);
  }
  uVar4 = param_10 & 0x81;
  if (((uVar4 != 0) && (param_8 == 8)) &&
     ((*(int *)(*(int *)param_1 + 4) == 0 ||
      (FUN_414e76fe(param_1), *(short *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)) != 0x30)
      ))) {
    FUN_41501be6(param_1,0x30);
  }
  if (((param_10 & 6) == 2) && (bVar5)) {
    param_9 = param_9 - *(int *)(*(int *)param_1 + 4);
    if (((param_8 == 0x10) || (param_8 == 2)) && ((int)(param_10 << 0x1f) < 0)) {
      param_9 = param_9 + -2;
    }
    for (iVar3 = 0; iVar3 < param_9; iVar3 = iVar3 + 1) {
      uVar2 = param_2;
      if (param_8 != 10) {
        uVar2 = 0x30;
      }
      FUN_41501be6(param_1,uVar2);
    }
  }
  if ((int)(param_10 << 0x19) < 0) {
    QString::toUpper();
    uVar2 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = local_30;
    local_30 = uVar2;
    FUN_414d7bdc(&local_30);
  }
  if (param_8 == 0x10) {
    if (uVar4 == 0) goto LAB_414fe8f4;
    if ((int)(param_10 << 0x17) < 0) {
      puVar1 = &DAT_415e26d2;
    }
    else {
      puVar1 = &DAT_415df8d4;
    }
  }
  else {
    if ((param_8 != 2) || (uVar4 == 0)) goto LAB_414fe8f4;
    if ((int)(param_10 << 0x17) < 0) {
      puVar1 = &DAT_415e26d5;
    }
    else {
      puVar1 = &DAT_415e26d8;
    }
  }
  FUN_414dabe4(&local_30,puVar1);
  FUN_41501bee(param_1,local_30,uStack_2c);
LAB_414fe8f4:
  if (-1 < (int)(param_10 << 0x1b)) {
    if (-1 < (int)(param_10 << 0x1c)) {
      return param_1;
    }
    param_4 = 0x20;
  }
  FUN_41501be6(param_1,param_4);
  return param_1;
}
