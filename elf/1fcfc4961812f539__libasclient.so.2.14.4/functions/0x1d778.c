// 功能：通过过程链接表转发对 ClientRecord::ClientRecord 的调用。
// 名称：ClientRecord
// 地址：0x1d778
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall
ClientRecord::ClientRecord
          (ClientRecord *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ClientRecord(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
