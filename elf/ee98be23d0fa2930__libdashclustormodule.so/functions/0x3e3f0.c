// 功能：发出 DashClustorModule 的 m_signal_mbtCallProgress 信号。
// 名称：m_signal_mbtCallProgress
// 地址：0x3e3f0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_mbtCallProgress() */

void __thiscall DashClustorModule::m_signal_mbtCallProgress(DashClustorModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,(void **)0x0);
  return;
}
