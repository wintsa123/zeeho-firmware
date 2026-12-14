// 功能：从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x33674 尾跳到 dfb_graphics_state_create，本件目标 0x4e840。伪代码可能省略透传参数。
// 名称：CreateState
// 地址：0x3825c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::CreateState(__DFB_CoreGraphicsState**) */

void DirectFB::ICore_Real::CreateState(__DFB_CoreGraphicsState **param_1)

{
  (*(code *)&LAB_00033678)(param_1[1]);
  return;
}
