// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x310c0 尾跳到 dfb_layer_set_level，本件目标 0x52cc0。伪代码可能省略透传参数。
// 名称：SetLevel
// 地址：0x3d724
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayer_Real::SetLevel(int) */

void DirectFB::ILayer_Real::SetLevel(int param_1)

{
  (*(code *)&LAB_000310c4)(*(undefined4 *)(param_1 + 8));
  return;
}
