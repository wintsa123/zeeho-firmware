// 功能：string：返回只读尾后迭代器。
// 名称：cend
// 地址：0x41d09714
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::cend() const */

int __thiscall std::__cxx11::string::cend(string *this)

{
  return *(int *)(this + 4) + *(int *)this;
}
