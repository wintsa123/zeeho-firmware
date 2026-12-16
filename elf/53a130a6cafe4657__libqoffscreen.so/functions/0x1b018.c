// 功能：返回表达式 -*(int *)(this + 0x518) 的值。
// 名称：descent
// 地址：0x1b018
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::descent() const */

int __thiscall QFontEngineFT::descent(QFontEngineFT *this)

{
  return -*(int *)(this + 0x518);
}
