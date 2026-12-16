// 功能：构造 messages_byname 对象。
// 名称：messages_byname
// 地址：0x41cd9604
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages_byname<char>::messages_byname(std::__cxx11::string const&, unsigned int)
    */

messages_byname<char> * __thiscall
std::__cxx11::messages_byname<char>::messages_byname
          (messages_byname<char> *this,string *param_1,uint param_2)

{
  messages_byname(this,*(char **)param_1,param_2);
  return this;
}
