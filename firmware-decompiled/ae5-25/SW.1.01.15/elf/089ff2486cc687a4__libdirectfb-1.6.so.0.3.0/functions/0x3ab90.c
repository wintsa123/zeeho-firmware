// 功能：实现 CoreGraphicsState_Init_Dispatch：解析输入并执行相应处理流程；操作全局量 LAB_000331b0，读写参数对象字段，使用常量 0x3b045。
// 名称：CoreGraphicsState_Init_Dispatch
// 地址：0x3ab90
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsState_Init_Dispatch(int param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_000331b0)(param_3,0x3b045,param_2,*(undefined4 *)(param_1 + 0xc));
  return;
}
