// 功能：尾端跳转桩：以 param_1、0 与 PTR_LOOP_00671540 为参数跳转到 0x30ae24 处例程继续处理
// 名称：FUN_0057a6ac
// 地址：0x57a6ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0057a6ac(undefined4 param_1)

{
  (*(code *)&LAB_0030ae24)(param_1,0,PTR_LOOP_00671540);
  return;
}
