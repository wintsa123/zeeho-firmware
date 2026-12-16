// 功能：发出 QPlatformDialogHelper 的 accept 信号。
// 名称：accept
// 地址：0x41bc11ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDialogHelper::accept() */

void __thiscall QPlatformDialogHelper::accept(QPlatformDialogHelper *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
