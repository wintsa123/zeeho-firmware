// 功能：析构 _Function_base 对象。
// 名称：~_Function_base
// 地址：0x30924
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::~_Function_base() */

_Function_base * __thiscall std::_Function_base::~_Function_base(_Function_base *this)

{
  if (*(code **)(this + 8) != (code *)0x0) {
    (**(code **)(this + 8))(this,this,3);
  }
  return this;
}
