// 功能：wstring：返回尾后迭代器。
// 名称：end
// 地址：0x41ccdd30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::end() const */

int __thiscall std::wstring::end(wstring *this)

{
  return *(int *)this + *(int *)(*(int *)this + -0xc) * 4;
}
