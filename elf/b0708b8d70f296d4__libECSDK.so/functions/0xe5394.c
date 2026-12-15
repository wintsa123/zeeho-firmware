// 功能：通过过程链接表转发对 ecMap_destroy 的调用。
// 名称：ecMap_destroy
// 地址：0xe5394
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecMap_destroy(void)

{
  ecMap_destroy();
  return;
}
