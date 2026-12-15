// 功能：析构 _Function_base 对象。
// 名称：~_Function_base
// 地址：0x17aa96
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::~_Function_base() */

_Function_base * __thiscall std::_Function_base::~_Function_base(_Function_base *this)

{
  if (*(int *)(this + 8) != 0) {
    (**(code **)(this + 8))(this,this,3);
  }
  return this;
}
