// 功能：通过过程链接表转发对 DirectFB::IGraphicsState_Requestor::DrawLines 的调用。
// 名称：DrawLines
// 地址：0x3038c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IGraphicsState_Requestor::DrawLines
          (IGraphicsState_Requestor *this,DFBRegion *param_1,uint param_2)

{
  DrawLines(this,param_1,param_2);
  return;
}
