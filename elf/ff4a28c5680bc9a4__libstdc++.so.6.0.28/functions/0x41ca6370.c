// 功能：__pool_alloc：在指定位置构造对象。
// 名称：construct
// 地址：0x41ca6370
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool_alloc<char>::construct(char*, char const&) */

__pool_alloc<char> * __thiscall
__gnu_cxx::__pool_alloc<char>::construct(__pool_alloc<char> *this,char *param_1,char *param_2)

{
  *param_1 = *param_2;
  return this;
}
