// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00034398
// 地址：0x34398
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00034398(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;

  if (0 < param_6) {
    puVar2 = (undefined2 *)(param_3 + param_5 * 2);
    iVar3 = 0;
    do {
      uVar1 = *puVar2;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + param_4;
      *param_1 = uVar1;
      param_1 = param_1 + param_2;
    } while (param_6 != iVar3);
  }
  return;
}
