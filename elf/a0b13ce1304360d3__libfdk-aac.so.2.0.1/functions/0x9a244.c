// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009a244
// 地址：0x9a244
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009a244(int *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_1[3];
  iVar5 = param_1[4];
  iVar3 = param_1[5];
  if (param_3 != 0) {
    puVar1 = (undefined1 *)(param_2 + -1);
    do {
      puVar2 = puVar1 + (1 - param_2) + (uVar4 >> 3);
      puVar1 = puVar1 + 1;
      *puVar1 = *(undefined1 *)(iVar5 + ((uint)puVar2 & iVar3 - 1U));
    } while ((undefined1 *)(param_2 + param_3 + -1) != puVar1);
    uVar4 = param_1[3];
  }
  param_1[3] = param_1[6] - 1U & uVar4 + param_3 * 8;
  *param_1 = *param_1 + param_3 * -8;
  return;
}
