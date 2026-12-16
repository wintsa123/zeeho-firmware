// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_btphone_connect
// 地址：0x3f700
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btphone_connect(unsigned char, _BTAddr*) */

void __thiscall
Api_BtPhone::m_signal_btphone_connect(Api_BtPhone *this,uchar param_1,_BTAddr *param_2)

{
  _BTAddr *local_20;
  uchar local_19 [5];
  void *local_14;
  uchar *local_10;
  _BTAddr **local_c;

  local_14 = (void *)0x0;
  local_10 = local_19;
  local_c = &local_20;
  local_20 = param_2;
  local_19[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_14);
  return;
}
