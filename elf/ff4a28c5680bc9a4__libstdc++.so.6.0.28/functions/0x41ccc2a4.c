// 功能：构造 string 对象。
// 名称：string
// 地址：0x41ccc2a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::string(unsigned int, char, std::allocator<char> const&) */

string * __thiscall std::string::string(string *this,uint param_1,char param_2,allocator *param_3)

{
  undefined4 uVar1;

  uVar1 = _S_construct(param_1,param_2,param_3);
  *(undefined4 *)this = uVar1;
  return this;
}
