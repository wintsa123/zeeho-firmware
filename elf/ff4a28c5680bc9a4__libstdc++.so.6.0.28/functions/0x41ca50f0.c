// 功能：__mini_vector：在末尾添加元素。
// 名称：push_back
// 地址：0x41ca50f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::push_back(unsigned int* const&) */

void __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::push_back
          (__mini_vector<unsigned_int*> *this,uint **param_1)

{
  uint **ppuVar1;

  ppuVar1 = *(uint ***)(this + 4);
  if (*(uint ***)(this + 8) == ppuVar1) {
    insert(this,*(uint ***)(this + 8),param_1);
    return;
  }
  *ppuVar1 = *param_1;
  *(uint ***)(this + 4) = ppuVar1 + 1;
  return;
}
