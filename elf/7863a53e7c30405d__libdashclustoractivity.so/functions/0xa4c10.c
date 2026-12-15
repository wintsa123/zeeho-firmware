// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(Api_BtPhone::*)(_BTAddr,QString,QString),void(Menu::*)(_BTAddr,QString,QString)>
// 地址：0xa4c10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::
     connect<void(Api_BtPhone::*)(_BTAddr,QString,QString),void(Menu::*)(_BTAddr,QString,QString)>
               (void)

{
  connect<void(Api_BtPhone::*)(_BTAddr,QString,QString),void(Menu::*)(_BTAddr,QString,QString)>();
  return;
}
