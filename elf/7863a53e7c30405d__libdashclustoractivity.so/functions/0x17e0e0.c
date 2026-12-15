// 功能：发出 KeyDelegate 的 signal_shortClick 信号。
// 名称：signal_shortClick
// 地址：0x17e0e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::signal_shortClick(KeyDelegate::KeyOpt) */

void __thiscall KeyDelegate::signal_shortClick(KeyDelegate *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,&local_10);
  return;
}
