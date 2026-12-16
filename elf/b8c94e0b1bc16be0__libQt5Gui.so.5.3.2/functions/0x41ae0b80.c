// 功能：实现 processThemeChanged：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processThemeChanged、FUN_41ae3b82、QEvent::QEvent、QCoreApplication::sendSpontaneousEvent、QEvent::~QEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：processThemeChanged
// 地址：0x41ae0b80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processThemeChanged(QWindowSystemInterfacePrivate::ThemeChangeEvent*) */

void QGuiApplicationPrivate::processThemeChanged(ThemeChangeEvent *param_1)

{
  QObject *pQVar1;
  QEvent aQStack_1c [16];

  if (self != (int *)0x0) {
    (**(code **)(*self + 0x2c))();
  }
  pQVar1 = (QObject *)FUN_41ae3b82(param_1 + 0xc);
  if (pQVar1 != (QObject *)0x0) {
    QEvent::QEvent(aQStack_1c,0xd2);
    QCoreApplication::sendSpontaneousEvent(pQVar1,aQStack_1c);
    QEvent::~QEvent(aQStack_1c);
  }
  return;
}
