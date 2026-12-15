// 功能：发出 DialogControl 的 signalsShowDialog 信号。
// 名称：signalsShowDialog
// 地址：0x5f594
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::signalsShowDialog(DIALOG_INFO) */

void __thiscall DialogControl::signalsShowDialog(DialogControl *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
