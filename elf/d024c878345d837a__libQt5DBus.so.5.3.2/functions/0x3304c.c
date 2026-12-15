// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::indexOfClassInfo、QMetaObject::classInfo、QMetaClassInfo::value、FUN_000336d4、FUN_00033706，操作全局量 LAB_00033120，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003304c
// 地址：0x3304c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003304c(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int iVar11;
  QByteArray aQStack_34 [4];
  undefined1 auStack_30 [12];

  pcVar1 = (char *)(**(code **)*param_2)(param_2);
  iVar2 = QMetaObject::indexOfClassInfo(pcVar1);
  if (iVar2 == -1) {
    return;
  }
  QMetaObject::classInfo((int)auStack_30);
  pcVar1 = (char *)QMetaClassInfo::value();
  if (*pcVar1 == '\0') {
    return;
  }
  iVar11 = param_1 + 8;
  pcVar1 = (char *)QMetaClassInfo::value();
  FUN_000336d4(iVar11);
  puVar9 = (undefined4 *)(*(int *)(param_1 + 8) + *(int *)(*(int *)(param_1 + 8) + 0xc));
  iVar2 = FUN_00033706(iVar11);
  QByteArray::QByteArray(aQStack_34,pcVar1,-1);
  iVar2 = iVar2 - (int)puVar9 >> 3;
  while (0 < iVar2) {
    iVar7 = iVar2 >> 1;
    iVar3 = qstrcmp(aQStack_34,(char *)puVar9[iVar7 * 2]);
    if (0 < iVar3) {
      puVar9 = puVar9 + iVar7 * 2 + 2;
      iVar7 = (iVar2 - iVar7) + -1;
    }
    iVar2 = iVar7;
  }
  FUN_00022f3c(aQStack_34);
  puVar4 = (undefined4 *)FUN_00033706(iVar11);
  if ((puVar9 != puVar4) && (iVar2 = qstrcmp(pcVar1,(char *)*puVar9), iVar2 == 0)) {
    if ((undefined4 *)puVar9[1] != param_2) {
      FUN_00032bfc(param_1);
      FUN_00032c18(param_1,param_2);
    }
    puVar9[1] = param_2;
    return;
  }
  puVar10 = *(uint **)(param_1 + 8);
  uVar6 = puVar10[2] & 0x7fffffff;
  uVar5 = puVar10[1] + 1;
  if (*puVar10 < 2) {
    if (uVar5 <= uVar6) goto LAB_00033120;
    uVar8 = 8;
  }
  else if (uVar6 < uVar5) {
    uVar8 = 8;
  }
  else {
    uVar8 = 0;
  }
  if (uVar6 < uVar5) {
    uVar6 = uVar5;
  }
  FUN_000335ec(iVar11,puVar10[1],uVar6,uVar8);
LAB_00033120:
  iVar7 = *(int *)(param_1 + 8);
  iVar11 = *(int *)(iVar7 + 4);
  iVar2 = *(int *)(iVar7 + 0xc) + iVar11 * 8;
  *(char **)(iVar7 + iVar2) = pcVar1;
  *(undefined4 **)(iVar7 + iVar2 + 4) = param_2;
  *(int *)(iVar7 + 4) = iVar11 + 1;
  FUN_00032c18(param_1,param_2);
  return;
}
