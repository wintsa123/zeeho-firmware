// 功能：析构 Parameter 对象。
// 名称：~Parameter
// 地址：0x13640
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::~Parameter() */

Parameter * __thiscall Parameter::~Parameter(Parameter *this)

{
  if (this[0x14] == (Parameter)0x0) {
    return this;
  }
  free(*(void **)(this + 4));
  return this;
}
