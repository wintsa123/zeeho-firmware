// 功能：string：获取底层数据的指针。
// 名称：data
// 地址：0x41d3aec4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::data() */

int __thiscall std::string::data(string *this)

{
  if (*(int *)(*(int *)this + -4) < 0) {
    return *(int *)this;
  }
  _M_leak_hard(this);
  return *(int *)this;
}
