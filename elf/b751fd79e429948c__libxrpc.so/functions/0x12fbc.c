// 功能：通过过程链接表转发对 TransCaller::processRecv 的调用。
// 名称：processRecv
// 地址：0x12fbc
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall
TransCaller::processRecv(TransCaller *this,void *param_1,uchar *param_2,int param_3,bool param_4)

{
  processRecv(this,param_1,param_2,param_3,param_4);
  return;
}
