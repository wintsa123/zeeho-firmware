// 功能：返回表达式 *(int *)*param_1 == 0xb 的值。
// 名称：FUN_00022a60
// 地址：0x22a60
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_00022a60(undefined4 *param_1)

{
  return *(int *)*param_1 == 0xb;
}
