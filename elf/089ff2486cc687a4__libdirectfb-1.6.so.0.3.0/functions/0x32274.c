// 功能：通过过程链接表转发对 DirectFB::ILayerContext_Requestor::TestConfiguration 的调用。
// 名称：TestConfiguration
// 地址：0x32274
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerContext_Requestor::TestConfiguration
          (ILayerContext_Requestor *this,DFBDisplayLayerConfig *param_1,
          DFBDisplayLayerConfigFlags *param_2)

{
  TestConfiguration(this,param_1,param_2);
  return;
}
