// 功能：返回表达式 *(undefined4 *)(*param_1 + 0xc) 的值。
// 名称：FUN_000e5c14
// 地址：0xe5c14
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e5c14(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0xc);
}
