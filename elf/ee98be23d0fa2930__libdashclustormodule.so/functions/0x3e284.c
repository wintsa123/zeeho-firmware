// 功能：发出 DashClustorModule 的 m_signal_mbtSignal 信号。
// 名称：m_signal_mbtSignal
// 地址：0x3e284
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_mbtSignal(char) */

void DashClustorModule::m_signal_mbtSignal(char param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(int)param_1,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
