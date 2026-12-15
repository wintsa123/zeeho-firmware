// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QColor::QColor、FUN_41b4cf28、QColor::invalidate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b5fb9e
// 地址：0x41b5fb9e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b5fb9e(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  QColor *pQVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  QColor aQStack_38 [20];

  param_2 = param_2 - (*param_1 + *(int *)(*param_1 + 0xc));
  if (param_3 != 0) {
    uVar3 = *param_4;
    QColor::QColor(aQStack_38,(QColor *)(param_4 + 1));
    puVar4 = (uint *)*param_1;
    uVar2 = puVar4[1];
    if ((1 < *puVar4) || ((int)(puVar4[2] & 0x7fffffff) < (int)(param_3 + uVar2))) {
      FUN_41b4cf28(param_1,uVar2,uVar2 + param_3,8);
    }
    iVar5 = *param_1;
    puVar6 = (undefined4 *)(*(int *)(iVar5 + 4) * 0x14 + *(int *)(iVar5 + 0xc) + iVar5);
    puVar8 = puVar6 + param_3 * 5;
    while (puVar8 != puVar6) {
      puVar8[-5] = 0;
      QColor::invalidate((QColor *)(puVar8 + -4));
      puVar8 = puVar8 + -5;
    }
    iVar7 = *param_1;
    iVar5 = *(int *)(iVar7 + 0xc);
    puVar8 = (undefined4 *)(iVar7 + *(int *)(iVar7 + 4) * 0x14 + iVar5);
    puVar6 = puVar8 + param_3 * 5;
    for (; (undefined4 *)(iVar7 + iVar5 + param_2) != puVar8; puVar8 = puVar8 + -5) {
      pQVar1 = (QColor *)(puVar6 + -4);
      puVar6 = puVar6 + -5;
      *puVar6 = puVar8[-5];
      QColor::operator=(pQVar1,(QColor *)(puVar8 + -4));
    }
    puVar6 = puVar8 + param_3 * 5;
    while (puVar8 != puVar6) {
      pQVar1 = (QColor *)(puVar6 + -4);
      puVar6 = puVar6 + -5;
      *puVar6 = uVar3;
      QColor::operator=(pQVar1,aQStack_38);
    }
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + param_3;
  }
  return *param_1 + param_2 + *(int *)(*param_1 + 0xc);
}
