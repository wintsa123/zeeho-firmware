// 功能：通过过程链接表转发对 QPlatformNativeInterface::windowPropertyChanged 的调用。
// 名称：windowPropertyChanged
// 地址：0x41ac6a78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QPlatformNativeInterface::windowPropertyChanged
          (QPlatformNativeInterface *this,QPlatformWindow *param_1,QString *param_2)

{
  windowPropertyChanged(this,param_1,param_2);
  return;
}
