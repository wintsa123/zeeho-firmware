// 功能：发出 QPlatformNativeInterface 的 windowPropertyChanged 信号。
// 名称：windowPropertyChanged
// 地址：0x41bbfa6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformNativeInterface::windowPropertyChanged(QPlatformWindow*, QString const&) */

void __thiscall
QPlatformNativeInterface::windowPropertyChanged
          (QPlatformNativeInterface *this,QPlatformWindow *param_1,QString *param_2)

{
  QPlatformWindow *local_1c [2];
  void *local_14;
  QPlatformWindow **local_10;
  QString *pQStack_c;

  local_10 = local_1c;
  local_14 = (void *)0x0;
  local_1c[0] = param_1;
  pQStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
