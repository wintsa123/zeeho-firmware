// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096e78
// 地址：0x96e78
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00096e78(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  if (param_3 == 0) {
    return;
  }
  puVar5 = param_1 + param_3;
  do {
    if (param_4 != 0) {
      iVar2 = 0;
      puVar1 = param_2;
      puVar3 = param_1;
      do {
        uVar4 = *puVar3;
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + param_3;
        *puVar1 = uVar4;
        puVar1 = puVar1 + 1;
      } while (param_4 != iVar2);
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + param_5;
  } while (param_1 != puVar5);
  return;
}
