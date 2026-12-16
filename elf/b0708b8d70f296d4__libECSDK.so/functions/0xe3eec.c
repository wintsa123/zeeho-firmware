// 功能：通过过程链接表转发对 ecQueue_put 的调用。
// 名称：ecQueue_put
// 地址：0xe3eec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecQueue_put(void)

{
  ecQueue_put();
  return;
}
