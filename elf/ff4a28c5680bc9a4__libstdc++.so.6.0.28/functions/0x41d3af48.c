// 功能：wstring：获取底层数据的指针。
// 名称：data
// 地址：0x41d3af48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::data() */

int __thiscall std::wstring::data(wstring *this)

{
  if (*(int *)(*(int *)this + -4) < 0) {
    return *(int *)this;
  }
  _M_leak_hard(this);
  return *(int *)this;
}
