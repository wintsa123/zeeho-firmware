// 功能：发出 DashClustorModule 的 m_signal_ateTestBtVersion 信号。
// 名称：m_signal_ateTestBtVersion
// 地址：0x3e52c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_ateTestBtVersion(QString) */

void __thiscall
DashClustorModule::m_signal_ateTestBtVersion(DashClustorModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x10,&local_10);
  return;
}
