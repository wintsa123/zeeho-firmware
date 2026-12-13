// 功能：功能未能确认；可见函数指针操作。
// 名称：CoreScreen_Init_Dispatch
// 地址：0x401a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreScreen_Init_Dispatch(int param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_000331b0)(param_3,0x4038d,param_2,*(undefined4 *)(param_1 + 0xc));
  return;
}
