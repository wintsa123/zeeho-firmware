// 功能：通过过程链接表转发对 DirectFB::IDataBuffer_Requestor::PutData 的调用。
// 名称：PutData
// 地址：0x31464
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IDataBuffer_Requestor::PutData(IDataBuffer_Requestor *this,uchar *param_1,uint param_2)

{
  PutData(this,param_1,param_2);
  return;
}
