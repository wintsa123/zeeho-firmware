// 功能：通过过程链接表转发对 DirectFB::ILayerContext_Requestor::SetStereoDepth 的调用。
// 名称：SetStereoDepth
// 地址：0x30cf0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerContext_Requestor::SetStereoDepth
          (ILayerContext_Requestor *this,bool param_1,int param_2)

{
  SetStereoDepth(this,param_1,param_2);
  return;
}
