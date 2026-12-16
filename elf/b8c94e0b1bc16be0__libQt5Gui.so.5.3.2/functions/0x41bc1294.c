// 功能：发出 QPlatformFileDialogHelper 的 fileSelected 信号。
// 名称：fileSelected
// 地址：0x41bc1294
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFileDialogHelper::fileSelected(QUrl const&) */

void __thiscall
QPlatformFileDialogHelper::fileSelected(QPlatformFileDialogHelper *this,QUrl *param_1)

{
  void *local_10;
  QUrl *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
