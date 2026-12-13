// 功能：通过过程链接表转发对 DirectFB::IDataBuffer_Requestor::GetData 的调用。
// 名称：GetData
// 地址：0x2fff0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IDataBuffer_Requestor::GetData
          (IDataBuffer_Requestor *this,uint param_1,uchar *param_2,uint *param_3)

{
  GetData(this,param_1,param_2,param_3);
  return;
}
