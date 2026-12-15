// 功能：通过函数指针 0x16b4c 转发调用。
// 名称：FUN_0007de5c
// 地址：0x7de5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0007de5c(undefined4 param_1,undefined4 param_2)

{
  (*(code *)0x16b4c)(3,param_1,param_2);
  return;
}
