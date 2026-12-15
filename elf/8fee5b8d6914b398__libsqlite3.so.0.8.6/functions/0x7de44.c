// 功能：通过函数指针 0x16b04 转发调用。
// 名称：FUN_0007de44
// 地址：0x7de44
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0007de44(undefined4 param_1,undefined4 param_2)

{
  (*(code *)0x16b04)(3,param_1,param_2);
  return;
}
