// 功能：将调用转交给 QGuiApplication::keyboardModifiers，不传入参数。
// 名称：queryKeyboardModifiers
// 地址：0x41adae54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::queryKeyboardModifiers() const */

void QPlatformIntegration::queryKeyboardModifiers(void)

{
  QGuiApplication::keyboardModifiers();
  return;
}
