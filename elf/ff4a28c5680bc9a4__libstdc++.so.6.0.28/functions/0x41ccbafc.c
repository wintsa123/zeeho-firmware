// 功能：string：返回只读尾后迭代器。
// 名称：cend
// 地址：0x41ccbafc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::cend() const */

int __thiscall std::string::cend(string *this)

{
  return *(int *)(*(int *)this + -0xc) + *(int *)this;
}
