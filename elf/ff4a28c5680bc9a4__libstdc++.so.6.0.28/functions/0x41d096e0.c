// 功能：string：返回尾后迭代器。
// 名称：end
// 地址：0x41d096e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::end() const */

int __thiscall std::__cxx11::string::end(string *this)

{
  return *(int *)(this + 4) + *(int *)this;
}
