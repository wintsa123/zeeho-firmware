// 功能：path：执行赋值操作。
// 名称：operator=
// 地址：0x41d2629c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::__cxx11::path const&)
    */

path * __thiscall std::filesystem::__cxx11::path::operator=(path *this,path *param_1)

{
  if (param_1 != this) {
    std::__cxx11::string::reserve((string *)this,*(uint *)(param_1 + 4));
    _List::operator=((_List *)(this + 0x18),(_List *)(param_1 + 0x18));
    std::__cxx11::string::_M_assign((string *)this,(string *)param_1);
  }
  return this;
}
