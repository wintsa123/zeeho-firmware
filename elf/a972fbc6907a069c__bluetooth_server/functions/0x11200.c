// 功能：通过过程链接表转发对 android::CallStack::update 的调用。
// 名称：update
// 地址：0x11200
// 组件：bluetooth_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::CallStack::update(int param_1,int param_2,int param_3)

{
  update(param_1,param_2,param_3);
  return;
}
