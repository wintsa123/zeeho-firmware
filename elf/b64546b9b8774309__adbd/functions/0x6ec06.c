// 功能：通过函数指针 *param_2 转发调用。
// 名称：FUN_0006ec06
// 地址：0x6ec06
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006ec06(undefined4 *param_1,undefined4 *param_2)

{
  (*(code *)*param_2)(*param_1,param_1[1],param_1[2],param_2[1]);
  return;
}
