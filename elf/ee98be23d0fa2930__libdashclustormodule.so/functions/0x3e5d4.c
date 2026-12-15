// 功能：发出 DashClustorModule 的 m_signal_sendQRCodeUrl 信号。
// 名称：m_signal_sendQRCodeUrl
// 地址：0x3e5d4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::m_signal_sendQRCodeUrl(QString) */

void __thiscall
DashClustorModule::m_signal_sendQRCodeUrl(DashClustorModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x14,&local_10);
  return;
}
