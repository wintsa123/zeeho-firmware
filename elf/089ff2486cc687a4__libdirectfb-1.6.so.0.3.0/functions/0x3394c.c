// 功能：通过过程链接表转发对 DirectFB::ILayerContext_Requestor::FindWindow 的调用。
// 名称：FindWindow
// 地址：0x3394c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ILayerContext_Requestor::FindWindow
          (ILayerContext_Requestor *this,uint param_1,__DFB_CoreWindow **param_2)

{
  FindWindow(this,param_1,param_2);
  return;
}
