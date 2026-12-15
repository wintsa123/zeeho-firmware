// 功能：发出 DialogControl 的 signalsHideDialog 信号。
// 名称：signalsHideDialog
// 地址：0x5f5bc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::signalsHideDialog() */

void __thiscall DialogControl::signalsHideDialog(DialogControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
