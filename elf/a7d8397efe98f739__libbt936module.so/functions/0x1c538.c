// 功能：发出 BT936Module 的 bt936CallBackError 信号。
// 名称：bt936CallBackError
// 地址：0x1c538
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::bt936CallBackError() */

void __thiscall BT936Module::bt936CallBackError(BT936Module *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
