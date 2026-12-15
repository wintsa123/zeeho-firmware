// 功能：发出 DashClustorModule 的 m_signal_bleTireFrontLost 信号。
// 名称：m_signal_bleTireFrontLost
// 地址：0x3e7a8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_bleTireFrontLost(bool) */

void DashClustorModule::m_signal_bleTireFrontLost(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0x1d,&local_10);
  return;
}
