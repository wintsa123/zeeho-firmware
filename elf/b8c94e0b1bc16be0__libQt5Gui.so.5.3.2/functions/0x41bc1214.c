// 功能：发出 QPlatformColorDialogHelper 的 colorSelected 信号。
// 名称：colorSelected
// 地址：0x41bc1214
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformColorDialogHelper::colorSelected(QColor const&) */

void __thiscall
QPlatformColorDialogHelper::colorSelected(QPlatformColorDialogHelper *this,QColor *param_1)

{
  void *local_10;
  QColor *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
