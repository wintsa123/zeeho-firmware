// 功能：string：返回元素数量。
// 名称：size
// 地址：0x41ccbb1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::size() const */

undefined4 __thiscall std::string::size(string *this)

{
  return *(undefined4 *)(*(int *)this + -0xc);
}
