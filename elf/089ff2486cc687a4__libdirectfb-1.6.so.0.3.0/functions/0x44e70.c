// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x3160c 尾跳到 dfb_windowstack_cursor_set_opacity，本件目标 0x5f18c。伪代码可能省略透传参数。
// 名称：CursorSetOpacity
// 地址：0x44e70
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::CursorSetOpacity(unsigned char) */

void DirectFB::IWindowStack_Real::CursorSetOpacity(uchar param_1)

{
  (*(code *)&LAB_00031610)(*(undefined4 *)(param_1 + 8));
  return;
}
