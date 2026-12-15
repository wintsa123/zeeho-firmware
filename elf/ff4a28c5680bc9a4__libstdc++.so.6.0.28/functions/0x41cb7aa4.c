// 功能：构造 __cow_string 对象。
// 名称：__cow_string
// 地址：0x41cb7aa4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cow_string::__cow_string(std::__cow_string const&) */

__cow_string * __thiscall std::__cow_string::__cow_string(__cow_string *this,__cow_string *param_1)

{
  std::string::string((string *)this,(string *)param_1);
  return this;
}
