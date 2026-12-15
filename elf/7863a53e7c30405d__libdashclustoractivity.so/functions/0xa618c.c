// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(Menu::*)(),void(Connection::*)()>
// 地址：0xa618c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(Menu::*)(),void(Connection::*)()>(void)

{
  connect<void(Menu::*)(),void(Connection::*)()>();
  return;
}
