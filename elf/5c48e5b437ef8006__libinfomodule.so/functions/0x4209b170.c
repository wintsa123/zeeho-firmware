// 功能：发出 InfoModule 的 volumeChanged 信号。
// 名称：volumeChanged
// 地址：0x4209b170
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::volumeChanged(QString const&, int, bool) */

void __thiscall
InfoModule::volumeChanged(InfoModule *this,QString *param_1,int param_2,bool param_3)

{
  undefined1 local_1d;
  int local_1c;
  void *local_18;
  QString *pQStack_14;
  int *local_10;
  undefined1 *local_c;

  local_18 = (void *)0x0;
  local_10 = &local_1c;
  local_c = &local_1d;
  local_1d = param_3;
  local_1c = param_2;
  pQStack_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,&local_18);
  return;
}
