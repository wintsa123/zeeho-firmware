// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2ff9c 尾跳到 dfb_surface_set_field，本件目标 0x58e50。伪代码可能省略透传参数。
// 名称：SetField
// 地址：0x416d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::SetField(int) */

void DirectFB::ISurface_Real::SetField(int param_1)

{
  (*(code *)&LAB_0002ffa0)(*(undefined4 *)(param_1 + 8));
  return;
}
