// 功能：通过过程链接表转发对 MCUCOMModule::getInstance 的调用。
// 名称：getInstance
// 地址：0x2d948
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void MCUCOMModule::getInstance(void)

{
  getInstance();
  return;
}
