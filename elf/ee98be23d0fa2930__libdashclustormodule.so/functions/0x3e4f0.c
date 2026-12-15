// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_ateTestColor
// 地址：0x3e4f0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_ateTestColor(bool, int) */

void __thiscall
DashClustorModule::m_signal_ateTestColor(DashClustorModule *this,bool param_1,int param_2)

{
  int local_20;
  undefined1 local_19 [5];
  void *local_14;
  undefined1 *local_10;
  int *local_c;

  local_14 = (void *)0x0;
  local_10 = local_19;
  local_c = &local_20;
  local_20 = param_2;
  local_19[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xf,&local_14);
  return;
}
