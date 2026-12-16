// 功能：返回表达式 *(undefined4 *)(*param_1 + 0xc) 的值。
// 名称：FUN_00030468
// 地址：0x30468
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00030468(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0xc);
}
