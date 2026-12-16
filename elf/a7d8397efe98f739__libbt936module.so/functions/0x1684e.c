// 功能：返回表达式 -(uint)(*(int *)(this + 0x10) == 0) 的值。
// 名称：startup
// 地址：0x1684e
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Plugin::startup() */

int __thiscall BT936Plugin::startup(BT936Plugin *this)

{
  return -(uint)(*(int *)(this + 0x10) == 0);
}
