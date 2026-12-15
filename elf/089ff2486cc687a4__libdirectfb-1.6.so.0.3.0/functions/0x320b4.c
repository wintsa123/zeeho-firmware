// 功能：通过过程链接表转发对 DirectFB::ILayerRegion_Requestor::GetSurface 的调用。
// 名称：GetSurface
// 地址：0x320b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerRegion_Requestor::GetSurface
          (ILayerRegion_Requestor *this,__DFB_CoreSurface **param_1)

{
  GetSurface(this,param_1);
  return;
}
