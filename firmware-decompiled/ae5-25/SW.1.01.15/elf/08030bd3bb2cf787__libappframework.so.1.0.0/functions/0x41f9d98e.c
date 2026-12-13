// 功能：返回表达式 param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4 的值。
// 名称：FUN_41f9d98e
// 地址：0x41f9d98e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_41f9d98e(int param_1)

{
  return param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4;
}
