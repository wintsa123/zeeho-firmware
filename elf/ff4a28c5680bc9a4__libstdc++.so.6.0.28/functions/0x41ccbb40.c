// 功能：string：判断是否为空。
// 名称：empty
// 地址：0x41ccbb40
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::empty() const */

bool __thiscall std::string::empty(string *this)

{
  return *(int *)(*(int *)this + -0xc) == 0;
}
