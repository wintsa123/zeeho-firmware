// 功能：构造 string 对象。
// 名称：string
// 地址：0x41ccc28c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::string(std::allocator<char> const&) */

string * __thiscall std::string::string(string *this,allocator *param_1)

{
  undefined4 uVar1;

  uVar1 = _S_construct(0,'\0',param_1);
  *(undefined4 *)this = uVar1;
  return this;
}
