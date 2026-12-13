// 功能：将调用转交给 dfb_layer_wait_vsync。
// 名称：WaitVSync
// 地址：0x3d72c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayer_Real::WaitVSync() */

void __thiscall DirectFB::ILayer_Real::WaitVSync(ILayer_Real *this)

{
  dfb_layer_wait_vsync(*(undefined4 *)(this + 8));
  return;
}
