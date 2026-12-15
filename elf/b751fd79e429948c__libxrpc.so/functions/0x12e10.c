// 功能：通过过程链接表转发对 XOSAL::Listener::setMsgCbk 的调用。
// 名称：setMsgCbk
// 地址：0x12e10
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Listener::setMsgCbk
               (_func_void_void_ptr_void_ptr_int_uchar_ptr_int *param_1,void *param_2)

{
  setMsgCbk(param_1,param_2);
  return;
}
