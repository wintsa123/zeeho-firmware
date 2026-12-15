// 功能：发出 QPlatformFontDialogHelper 的 fontSelected 信号。
// 名称：fontSelected
// 地址：0x41bc1268
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDialogHelper::fontSelected(QFont const&) */

void __thiscall
QPlatformFontDialogHelper::fontSelected(QPlatformFontDialogHelper *this,QFont *param_1)

{
  void *local_10;
  QFont *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
