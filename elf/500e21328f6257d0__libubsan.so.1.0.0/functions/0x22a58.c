// 功能：返回表达式 *(undefined4 *)(*param_1 + 0xc) 的值。
// 名称：FUN_00022a58
// 地址：0x22a58
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00022a58(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0xc);
}
