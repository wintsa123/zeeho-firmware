// 功能：发出 DashClustorModule 的 m_signal_ateTestBtVersion960 信号。
// 名称：m_signal_ateTestBtVersion960
// 地址：0x3e588
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_ateTestBtVersion960(QString) */

void __thiscall
DashClustorModule::m_signal_ateTestBtVersion960(DashClustorModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x12,&local_10);
  return;
}
