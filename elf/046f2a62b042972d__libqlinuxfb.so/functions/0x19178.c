// 功能：通过过程链接表转发对 QPlatformInputContextFactory::create 的调用。
// 名称：create
// 地址：0x19178
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPlatformInputContextFactory::create(void)

{
  create();
  return;
}
