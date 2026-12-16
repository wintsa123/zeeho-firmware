// 功能：__mini_vector：移除指定元素。
// 名称：erase
// 地址：0x41ca5118
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::erase(unsigned int**) */

void __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::erase
          (__mini_vector<unsigned_int*> *this,uint **param_1)

{
  uint **ppuVar1;
  uint **ppuVar2;

  ppuVar2 = *(uint ***)(this + 4);
  while (ppuVar1 = param_1 + 1, ppuVar2 != ppuVar1) {
    *param_1 = *ppuVar1;
    param_1 = ppuVar1;
  }
  *(uint ***)(this + 4) = ppuVar2 + -1;
  return;
}
