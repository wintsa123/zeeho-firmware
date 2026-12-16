// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x41d09af0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::append(unsigned int, char) */

void __thiscall std::__cxx11::string::append(string *this,uint param_1,char param_2)

{
  _M_replace_aux(this,*(uint *)(this + 4),0,param_1,param_2);
  return;
}
