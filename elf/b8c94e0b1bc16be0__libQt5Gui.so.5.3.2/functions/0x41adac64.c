// 功能：发出 QPlatformInputContext 的 emitLocaleChanged 信号。
// 名称：emitLocaleChanged
// 地址：0x41adac64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::emitLocaleChanged() */

void QPlatformInputContext::emitLocaleChanged(void)

{
  QObject *pQVar1;

  pQVar1 = (QObject *)QGuiApplication::inputMethod();
  QMetaObject::activate(pQVar1,(QMetaObject *)&QInputMethod::staticMetaObject,4,(void **)0x0);
  return;
}
