// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QAbstractConcatenable::appendLatin1To、memcpy，操作全局量 DAT_41bd3690、DAT_41bd36b0，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b8ee7c
// 地址：0x41b8ee7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b8ee7c(QString *param_1,int *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  QChar *pQVar6;
  size_t __n;
  int *piVar7;
  int iVar8;
  QChar *__dest;
  undefined4 *puVar9;
  undefined4 local_38 [8];

  puVar9 = local_38;
  QString::QString(param_1,*(int *)(*(int *)((undefined4 *)*param_2)[1] + 4) + **(int **)*param_2 +
                           8,0);
  piVar7 = (int *)*param_2;
  pQVar6 = (QChar *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1);
  piVar5 = (int *)*piVar7;
  iVar8 = *piVar5;
  __dest = pQVar6 + iVar8 * 2;
  QAbstractConcatenable::appendLatin1To((char *)piVar5[1],iVar8,pQVar6);
  iVar8 = *(int *)piVar7[1];
  __n = *(int *)(iVar8 + 4) * 2;
  memcpy(__dest,(void *)(iVar8 + *(int *)(iVar8 + 0xc)),__n);
  iVar8 = param_2[1];
  puVar3 = &DAT_41bd3690;
  do {
    puVar4 = puVar3 + 2;
    uVar1 = puVar3[1];
    *puVar9 = *puVar3;
    puVar9[1] = uVar1;
    puVar9 = puVar9 + 2;
    puVar3 = puVar4;
  } while (puVar4 != &DAT_41bd36b0);
  pbVar2 = (byte *)(iVar8 + -1);
  pQVar6 = __dest + __n + 4;
  do {
    pbVar2 = pbVar2 + 1;
    *(undefined2 *)(pQVar6 + -4) = *(undefined2 *)((int)local_38 + (*pbVar2 & 0xf) * 2);
    *(undefined2 *)(pQVar6 + -2) = *(undefined2 *)((int)local_38 + (uint)(*pbVar2 >> 4) * 2);
    pQVar6 = pQVar6 + 4;
  } while ((byte *)(iVar8 + 3) != pbVar2);
  return param_1;
}
