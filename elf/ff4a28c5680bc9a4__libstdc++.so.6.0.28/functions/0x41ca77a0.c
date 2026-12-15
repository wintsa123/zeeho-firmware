// 功能：构造 __mt_alloc 对象。
// 名称：__mt_alloc
// 地址：0x41ca77a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__mt_alloc<wchar_t, __gnu_cxx::__common_pool_policy<__gnu_cxx::__pool, true>
   >::__mt_alloc(__gnu_cxx::__mt_alloc<wchar_t, __gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,
   true> > const&) */

__mt_alloc *
__gnu_cxx::__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>>::__mt_alloc
          (__mt_alloc *param_1)

{
  return param_1;
}
