// 功能：通过过程链接表转发对 DirectFB::ILayerContext_Requestor::GetPrimaryRegion 的调用。
// 名称：GetPrimaryRegion
// 地址：0x300a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerContext_Requestor::GetPrimaryRegion
          (ILayerContext_Requestor *this,bool param_1,__DFB_CoreLayerRegion **param_2)

{
  GetPrimaryRegion(this,param_1,param_2);
  return;
}
