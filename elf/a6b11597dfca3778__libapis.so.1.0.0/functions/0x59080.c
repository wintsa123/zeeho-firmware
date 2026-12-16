// 功能：发出 BT936Control 的 ATResponseVersion 信号。
// 名称：ATResponseVersion
// 地址：0x59080
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::ATResponseVersion(std::__cxx11::string) */

void __thiscall BT936Control::ATResponseVersion(BT936Control *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
