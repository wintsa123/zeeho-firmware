// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：contentsChange
// 地址：0x41bc1e84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::contentsChange(int, int, int) */

void __thiscall
QTextDocument::contentsChange(QTextDocument *this,int param_1,int param_2,int param_3)

{
  int local_24;
  int local_20;
  int iStack_1c;
  void *local_18;
  int *local_14;
  int *local_10;
  int *local_c;

  local_14 = &iStack_1c;
  local_10 = &local_20;
  local_c = &local_24;
  local_18 = (void *)0x0;
  local_24 = param_3;
  local_20 = param_2;
  iStack_1c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_18);
  return;
}
