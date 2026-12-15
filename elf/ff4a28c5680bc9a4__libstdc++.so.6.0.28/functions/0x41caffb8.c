// 功能：构造 valarray 对象。
// 名称：valarray
// 地址：0x41caffb8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::valarray<unsigned int>::valarray(unsigned int) */

valarray<unsigned_int> * __thiscall
std::valarray<unsigned_int>::valarray(valarray<unsigned_int> *this,uint param_1)

{
  void *__s;

  *(uint *)this = param_1;
  __s = operator_new(param_1 << 2);
  *(void **)(this + 4) = __s;
  memset(__s,0,param_1 << 2);
  return this;
}
