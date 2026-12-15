// 功能：发出 BT936Module 的 bt936CallBackPIN 信号。
// 名称：bt936CallBackPIN
// 地址：0x1c644
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::bt936CallBackPIN(std::__cxx11::string) */

void __thiscall BT936Module::bt936CallBackPIN(BT936Module *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_10);
  return;
}
