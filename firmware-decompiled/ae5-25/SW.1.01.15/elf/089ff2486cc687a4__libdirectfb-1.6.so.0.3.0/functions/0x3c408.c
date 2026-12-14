// 功能：从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x300c4 尾跳到 CoreGraphicsState_ReleaseSource，本件目标 0x3aad8。伪代码可能省略透传参数。
// 名称：CoreGraphicsStateClient_ReleaseSource
// 地址：0x3c408
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsStateClient_ReleaseSource(int param_1)

{
  (*(code *)&LAB_000300c8)(*(undefined4 *)(param_1 + 0xc));
  return;
}
