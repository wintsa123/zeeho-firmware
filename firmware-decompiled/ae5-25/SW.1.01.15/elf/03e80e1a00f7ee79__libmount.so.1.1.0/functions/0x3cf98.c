// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0003cf98
// 地址：0x3cf98
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0003cf98(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return;
}
