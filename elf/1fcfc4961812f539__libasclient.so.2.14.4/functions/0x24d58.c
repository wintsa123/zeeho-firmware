// 功能：将调用转交给 processMessage。
// 名称：notifierCallbackFunc
// 地址：0x24d58
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::notifierCallbackFunc(void*, unsigned int, unsigned int) */

void ClientSink::notifierCallbackFunc(void *param_1,uint param_2,uint param_3)

{
  processMessage(param_1,param_2,param_3);
  return;
}
