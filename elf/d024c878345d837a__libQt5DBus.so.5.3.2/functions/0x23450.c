// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000232d4、FUN_000232fc、FUN_00021df8、FUN_00023258、FUN_00022fd2，操作全局量 LAB_00023566、LAB_0002348e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023450
// 地址：0x23450
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00023450(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  QString *pQVar7;
  QString *pQVar8;
  QString *pQVar9;
  QString *pQVar10;
  QString *pQVar11;
  undefined8 uVar12;
  undefined4 local_3c;
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];

  param_2 = param_2 - (*param_1 + *(int *)(*param_1 + 0xc));
  if (param_3 == 0) goto LAB_00023566;
  FUN_000232d4(aQStack_38,param_4);
  puVar5 = (uint *)*param_1;
  uVar2 = puVar5[1];
  if (*puVar5 < 2) {
    if ((int)(puVar5[2] & 0x7fffffff) < (int)(param_3 + uVar2)) goto LAB_0002348e;
  }
  else {
LAB_0002348e:
    FUN_000232fc(param_1,uVar2,uVar2 + param_3,8);
  }
  puVar1 = (undefined4 *)FUN_00021df8(*param_1);
  puVar6 = puVar1 + param_3 * 4;
  while (puVar6 != puVar1) {
    puVar6[-4] = &QArrayData::shared_null;
    puVar6[-3] = 0;
    puVar6[-2] = 0;
    puVar6[-1] = &QArrayData::shared_null;
    puVar6 = puVar6 + -4;
  }
  uVar12 = FUN_00021df8(*param_1);
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  pQVar11 = (QString *)(iVar3 + *(int *)(iVar3 + 0xc) + param_2);
  pQVar8 = (QString *)uVar12;
  pQVar10 = (QString *)uVar12 + param_3 * 0x10;
  while (pQVar9 = pQVar10, pQVar7 = pQVar8, pQVar7 != pQVar11) {
    pQVar10 = pQVar9 + -0x10;
    pQVar8 = pQVar7 + -0x10;
    QString::operator=(pQVar10,pQVar8);
    iVar3 = *(int *)(pQVar7 + -4);
    *(undefined4 *)(pQVar9 + -0xc) = *(undefined4 *)(pQVar7 + -0xc);
    *(undefined4 *)(pQVar9 + -8) = *(undefined4 *)(pQVar7 + -8);
    if (iVar3 != *(int *)(pQVar9 + -4)) {
      FUN_00023258(&local_3c,pQVar7 + -4);
      uVar4 = *(undefined4 *)(pQVar9 + -4);
      *(undefined4 *)(pQVar9 + -4) = local_3c;
      local_3c = uVar4;
      FUN_00022fd2(&local_3c);
    }
  }
  pQVar8 = pQVar11 + param_3 * 0x10;
  while (pQVar10 = pQVar8, pQVar10 != pQVar11) {
    pQVar8 = pQVar10 + -0x10;
    QString::operator=(pQVar8,aQStack_38);
    *(undefined4 *)(pQVar10 + -0xc) = local_34;
    *(undefined4 *)(pQVar10 + -8) = local_30;
    if (local_2c[0] != *(int *)(pQVar10 + -4)) {
      FUN_00023258(&local_3c,local_2c);
      uVar4 = *(undefined4 *)(pQVar10 + -4);
      *(undefined4 *)(pQVar10 + -4) = local_3c;
      local_3c = uVar4;
      FUN_00022fd2(&local_3c);
    }
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + param_3;
  FUN_00022fd2(local_2c);
  FUN_00022f08(aQStack_38);
LAB_00023566:
  return *param_1 + param_2 + *(int *)(*param_1 + 0xc);
}
