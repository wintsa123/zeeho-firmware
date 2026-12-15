// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::QBrush、FUN_418b50ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418b6f98
// 地址：0x418b6f98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b6f98(undefined4 *param_1,int param_2)

{
  QBrush *this;
  undefined4 uVar1;
  QBrush *pQVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;

  *param_1 = 0;
  uVar1 = *(undefined4 *)(param_2 + 8);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  uVar6 = *(undefined4 *)(param_2 + 0x10);
  param_1[1] = *(undefined4 *)(param_2 + 4);
  param_1[2] = uVar1;
  param_1[3] = uVar4;
  param_1[4] = uVar6;
  iVar7 = 0x14;
  do {
    pQVar2 = (QBrush *)(param_2 + iVar7);
    this = (QBrush *)((int)param_1 + iVar7);
    iVar7 = iVar7 + 4;
    QBrush::QBrush(this,pQVar2);
  } while (iVar7 != 0x24);
  uVar1 = *(undefined4 *)(param_2 + 0x28);
  uVar4 = *(undefined4 *)(param_2 + 0x2c);
  uVar6 = *(undefined4 *)(param_2 + 0x30);
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  param_1[10] = uVar1;
  param_1[0xb] = uVar4;
  param_1[0xc] = uVar6;
  iVar7 = 0x34;
  do {
    puVar3 = (undefined4 *)(param_2 + iVar7);
    puVar5 = (undefined4 *)((int)param_1 + iVar7);
    iVar7 = iVar7 + 8;
    uVar1 = puVar3[1];
    *puVar5 = *puVar3;
    puVar5[1] = uVar1;
  } while (iVar7 != 0x54);
  iVar7 = *(int *)(param_2 + 0x54);
  param_1[0x15] = iVar7;
  if (iVar7 != 0) {
    FUN_418b50ec();
  }
  return param_1;
}
