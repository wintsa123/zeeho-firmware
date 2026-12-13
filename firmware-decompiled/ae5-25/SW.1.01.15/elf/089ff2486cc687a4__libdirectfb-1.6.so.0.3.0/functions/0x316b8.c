// 功能：通过过程链接表转发对 DirectFB::ICoreSlave_Requestor::PutData 的调用。
// 名称：PutData
// 地址：0x316b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ICoreSlave_Requestor::PutData
          (ICoreSlave_Requestor *this,void *param_1,uint param_2,uchar *param_3)

{
  PutData(this,param_1,param_2,param_3);
  return;
}
