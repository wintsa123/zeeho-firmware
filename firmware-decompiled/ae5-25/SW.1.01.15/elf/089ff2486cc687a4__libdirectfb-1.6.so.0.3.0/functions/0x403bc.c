// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30ff0 尾跳到 dfb_screen_wait_vsync，本件目标 0x55364。伪代码可能省略透传参数。
// 名称：WaitVSync
// 地址：0x403bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::WaitVSync() */

void __thiscall DirectFB::IScreen_Real::WaitVSync(IScreen_Real *this)

{
  (*(code *)&LAB_00030ff4)(*(undefined4 *)(this + 8));
  return;
}
