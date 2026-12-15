// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：historyLoadFinish
// 地址：0x468dc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhonebookCbk::historyLoadFinish(bool, int, int) */

void __thiscall
btServicePhonebookCbk::historyLoadFinish
          (btServicePhonebookCbk *this,bool param_1,int param_2,int param_3)

{
  int local_24;
  int iStack_20;
  undefined1 local_19;
  void *local_18;
  undefined1 *local_14;
  int *local_10;
  int *local_c;

  local_14 = &local_19;
  local_10 = &iStack_20;
  local_c = &local_24;
  local_18 = (void *)0x0;
  local_24 = param_3;
  iStack_20 = param_2;
  local_19 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_18);
  return;
}
