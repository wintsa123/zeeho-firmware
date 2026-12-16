// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006bfe4
// 地址：0x6bfe4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006bfe4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int *param_8,int *param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (*(char *)(param_2 + param_3 + 2) < '\0') {
    *param_8 = param_4;
    *param_9 = param_5;
    return;
  }
  puVar2 = (undefined4 *)(param_4 + -4);
  puVar1 = (undefined4 *)(param_5 + -4);
  puVar4 = (undefined4 *)(param_6 + -4);
  puVar3 = (undefined4 *)(param_7 + -4);
  do {
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar2;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar1;
  } while (puVar2 != (undefined4 *)(param_4 + 0x18));
  if (7 < param_1) {
    puVar2 = (undefined4 *)(param_7 + 0x18);
    puVar4 = (undefined4 *)(param_6 + 0x1c);
    do {
      puVar1 = puVar4 + 1;
      *puVar4 = 0;
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      puVar4 = puVar1;
    } while (puVar1 != (undefined4 *)(param_6 + param_1 * 4));
  }
  *param_8 = param_6;
  *param_9 = param_7;
  return;
}
