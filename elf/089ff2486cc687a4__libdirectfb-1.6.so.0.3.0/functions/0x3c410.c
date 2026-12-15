// 功能：从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x3220c 尾跳到 CoreGraphicsState_SetColorAndIndex，本件目标 0x3a0b8。伪代码可能省略透传参数。
// 名称：CoreGraphicsStateClient_SetColorAndIndex
// 地址：0x3c410
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsStateClient_SetColorAndIndex(int param_1)

{
  (*(code *)&LAB_00032210)(*(undefined4 *)(param_1 + 0xc));
  return;
}
