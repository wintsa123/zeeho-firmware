// 功能：通过过程链接表转发对 ecQueue_lock 的调用。
// 名称：ecQueue_lock
// 地址：0xe8894
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecQueue_lock(void)

{
  ecQueue_lock();
  return;
}
