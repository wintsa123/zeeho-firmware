// 功能：通过过程链接表转发对 DirectFB::ILayerContext_Requestor::SetClipRegions 的调用。
// 名称：SetClipRegions
// 地址：0x32c8c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerContext_Requestor::SetClipRegions
          (ILayerContext_Requestor *this,DFBRegion *param_1,uint param_2,bool param_3)

{
  SetClipRegions(this,param_1,param_2,param_3);
  return;
}
