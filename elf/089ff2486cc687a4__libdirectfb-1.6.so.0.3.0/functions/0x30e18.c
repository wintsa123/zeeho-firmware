// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Requestor::FillTriangles 的调用。
// 名称：FillTriangles
// 地址：0x30e18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Requestor::FillTriangles
          (IGraphicsState_Requestor *this,DFBTriangle *param_1,uint param_2)

{
  FillTriangles(this,param_1,param_2);
  return;
}
