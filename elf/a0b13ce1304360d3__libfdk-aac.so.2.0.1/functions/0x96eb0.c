// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096eb0
// 地址：0x96eb0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00096eb0(undefined2 *param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;

  if (param_3 == 0) {
    return;
  }
  puVar5 = param_1 + param_3;
  do {
    if (param_4 != 0) {
      iVar3 = 0;
      puVar2 = param_2;
      puVar4 = param_1;
      do {
        uVar1 = *puVar4;
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + param_3;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
      } while (param_4 != iVar3);
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + param_5;
  } while (param_1 != puVar5);
  return;
}
