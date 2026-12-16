// 功能：构造 valarray 对象。
// 名称：valarray
// 地址：0x41caffd4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::valarray<unsigned int>::valarray(std::valarray<unsigned int> const&) */

valarray<unsigned_int> * __thiscall
std::valarray<unsigned_int>::valarray(valarray<unsigned_int> *this,valarray *param_1)

{
  int iVar1;
  void *__dest;
  void *__src;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  __dest = operator_new(iVar1 << 2);
  __src = *(void **)(param_1 + 4);
  *(void **)(this + 4) = __dest;
  if (__src != (void *)0x0) {
    memcpy(__dest,__src,*(int *)this << 2);
  }
  return this;
}
