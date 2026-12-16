// 功能：返回表达式 *(undefined4 *)(*param_1 + *(int *)(param_2 + 4)) 的值。
// 名称：FUN_000760a0
// 地址：0x760a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000760a0(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + *(int *)(param_2 + 4));
}
