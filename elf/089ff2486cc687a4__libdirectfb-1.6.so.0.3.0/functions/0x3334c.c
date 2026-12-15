// 功能：通过过程链接表转发对 DirectFB::IWindowStack_Requestor::BackgroundSetImage 的调用。
// 名称：BackgroundSetImage
// 地址：0x3334c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindowStack_Requestor::BackgroundSetImage
          (IWindowStack_Requestor *this,__DFB_CoreSurface *param_1)

{
  BackgroundSetImage(this,param_1);
  return;
}
