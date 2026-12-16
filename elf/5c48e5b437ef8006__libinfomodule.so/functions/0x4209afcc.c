// 功能：InfoModule：发送 Key。
// 名称：sendKey
// 地址：0x4209afcc
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::sendKey(int, bool) */

void __thiscall InfoModule::sendKey(InfoModule *this,int param_1,bool param_2)

{
  undefined1 local_1d;
  int local_1c [2];
  void *local_14;
  int *local_10;
  undefined1 *local_c;

  local_14 = (void *)0x0;
  local_10 = local_1c;
  local_c = &local_1d;
  local_1d = param_2;
  local_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_14);
  return;
}
