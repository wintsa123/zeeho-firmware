// 功能：发出 BT936Module 的 bt936CallBackVersion 信号。
// 名称：bt936CallBackVersion
// 地址：0x1c5c0
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::bt936CallBackVersion(std::__cxx11::string) */

void __thiscall BT936Module::bt936CallBackVersion(BT936Module *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
