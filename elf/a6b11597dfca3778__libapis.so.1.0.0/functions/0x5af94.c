// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：staUpateNetworks
// 地址：0x5af94
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staUpateNetworks(std::__cxx11::string const&, QList<WifiControl::WifiStaInfo>) */

void __thiscall
WifiControl::staUpateNetworks(WifiControl *this,undefined4 param_1,undefined4 param_3)

{
  void *local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = (void *)0x0;
  uStack_10 = param_1;
  local_c = param_3;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_14);
  return;
}
