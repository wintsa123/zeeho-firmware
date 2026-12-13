// 功能：功能未能确认；可见函数指针操作。
// 名称：CreateClient
// 地址：0x41e4c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::CreateClient(__DFB_CoreSurfaceClient**) */

void __thiscall
DirectFB::ISurface_Real::CreateClient(ISurface_Real *this,__DFB_CoreSurfaceClient **param_1)

{
  (*(code *)&LAB_000321a0)(*(undefined4 *)(this + 4),*(undefined4 *)(this + 8),param_1);
  return;
}
