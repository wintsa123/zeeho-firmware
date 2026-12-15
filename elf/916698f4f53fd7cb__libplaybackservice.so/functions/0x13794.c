// 功能：析构 Callee 对象。
// 名称：~Callee
// 地址：0x13794
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* Callee::~Callee() */

Callee * __thiscall Callee::~Callee(Callee *this)

{
  operator_delete(this,4);
  return this;
}
