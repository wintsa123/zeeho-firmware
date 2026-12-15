// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(MCUCOMModule::*)(),void(DialogControl::*)()>
// 地址：0x2d894
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(MCUCOMModule::*)(),void(DialogControl::*)()>(void)

{
  connect<void(MCUCOMModule::*)(),void(DialogControl::*)()>();
  return;
}
