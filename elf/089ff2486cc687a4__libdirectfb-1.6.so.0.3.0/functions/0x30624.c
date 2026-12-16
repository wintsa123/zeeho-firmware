// 功能：通过过程链接表转发对 DirectFB::ISurface_Real::GetPalette 的调用。
// 名称：GetPalette
// 地址：0x30624
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFB::ISurface_Real::GetPalette(_CorePalette **param_1)

{
  GetPalette(param_1);
  return;
}
