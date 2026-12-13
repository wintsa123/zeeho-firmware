// 功能：通过过程链接表转发对 QPluginLoader::isLoaded 的调用。
// 名称：isLoaded
// 地址：0x41f96448
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPluginLoader::isLoaded(void)

{
  isLoaded();
  return;
}
