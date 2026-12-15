// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b44f60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b44f92
// 地址：0x41b44f92
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b44f92(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  if (((param_2 + param_3) * 8 != param_2 * 8) && ((*(uint *)(*param_1 + 8) & 0x7fffffff) != 0)) {
    FUN_41b44f60();
    iVar5 = *param_1;
    iVar2 = *(int *)(iVar5 + 0xc);
    iVar3 = *(int *)(iVar5 + 4);
    puVar4 = (undefined4 *)(param_2 * 8 + iVar2 + iVar5);
    puVar6 = puVar4 + param_3 * 2;
    for (; puVar6 != (undefined4 *)(iVar5 + iVar2 + iVar3 * 8); puVar6 = puVar6 + 2) {
      uVar1 = *puVar6;
      puVar4[1] = puVar6[1];
      *puVar4 = uVar1;
      puVar4 = puVar4 + 2;
    }
    *(int *)(iVar5 + 4) = iVar3 - (param_3 * 8 >> 3);
  }
  return;
}
