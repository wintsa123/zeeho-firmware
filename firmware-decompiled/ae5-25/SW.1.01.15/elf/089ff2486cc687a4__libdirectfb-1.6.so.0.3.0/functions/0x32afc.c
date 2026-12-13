// 功能：通过过程链接表转发对 DirectFB::IImageProvider_Requestor::GetImageDescription 的调用。
// 名称：GetImageDescription
// 地址：0x32afc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IImageProvider_Requestor::GetImageDescription
          (IImageProvider_Requestor *this,DFBImageDescription *param_1)

{
  GetImageDescription(this,param_1);
  return;
}
