// 功能：构造 __cow_string 对象。
// 名称：__cow_string
// 地址：0x41cb7b20
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cow_string::__cow_string(std::__cow_string&&) */

void __thiscall std::__cow_string::__cow_string(__cow_string *this,__cow_string *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0x41d6af20;
  return;
}
