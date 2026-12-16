// 功能：返回表达式 *(undefined4 *)(*param_1 + 0x10) 的值。
// 名称：FUN_0002f35c
// 地址：0x2f35c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f35c(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x10);
}
