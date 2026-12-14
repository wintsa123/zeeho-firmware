// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2fed8 尾跳到 dfb_windowstack_cursor_set_acceleration，本件目标 0x5f34c。伪代码可能省略透传参数。
// 名称：CursorSetAcceleration
// 地址：0x44e78
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::CursorSetAcceleration(unsigned int, unsigned int, unsigned int) */

void DirectFB::IWindowStack_Real::CursorSetAcceleration(uint param_1,uint param_2,uint param_3)

{
  (*(code *)&LAB_0002fedc)(*(undefined4 *)(param_1 + 8));
  return;
}
