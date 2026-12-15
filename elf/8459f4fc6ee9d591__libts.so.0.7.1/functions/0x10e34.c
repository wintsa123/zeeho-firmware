// 功能：通过函数指针 0x10a58 转发调用。
// 名称：FUN_00010e34
// 地址：0x10e34
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

void FUN_00010e34(undefined4 param_1,undefined4 param_2)

{
  (*(code *)0x10a58)(stderr,param_1,param_2);
  return;
}
