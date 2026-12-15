// 功能：从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x338e0 尾跳到 CoreGraphicsState_Flush，本件目标 0x3aa7c。伪代码可能省略透传参数。
// 名称：CoreGraphicsStateClient_Flush
// 地址：0x3c37c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsStateClient_Flush(int param_1)

{
  (*(code *)&LAB_000338e4)(*(undefined4 *)(param_1 + 0xc));
  return;
}
