// 功能：通过过程链接表转发对 DirectFB::IDataBuffer_Requestor::PeekData 的调用。
// 名称：PeekData
// 地址：0x33684
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFB::IDataBuffer_Requestor::PeekData
               (uint param_1,longlong param_2,uchar *param_3,uint *param_4)

{
  PeekData(param_1,param_2,param_3,param_4);
  return;
}
