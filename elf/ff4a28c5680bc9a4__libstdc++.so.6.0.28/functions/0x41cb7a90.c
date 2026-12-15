// 功能：构造 __cow_string 对象。
// 名称：__cow_string
// 地址：0x41cb7a90
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cow_string::__cow_string(char const*, unsigned int) */

__cow_string * __thiscall
std::__cow_string::__cow_string(__cow_string *this,char *param_1,uint param_2)

{
  allocator aaStack_c [4];

  std::string::string((string *)this,param_1,param_2,aaStack_c);
  return this;
}
