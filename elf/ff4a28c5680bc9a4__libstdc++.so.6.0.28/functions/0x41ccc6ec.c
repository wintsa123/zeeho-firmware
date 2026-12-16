// 功能：string：返回尾后迭代器。
// 名称：end
// 地址：0x41ccc6ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::end() */

int __thiscall std::string::end(string *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  if (*(int *)(iVar1 + -4) < 0) {
    return *(int *)(iVar1 + -0xc) + iVar1;
  }
  _M_leak_hard(this);
  return *(int *)(*(int *)this + -0xc) + *(int *)this;
}
