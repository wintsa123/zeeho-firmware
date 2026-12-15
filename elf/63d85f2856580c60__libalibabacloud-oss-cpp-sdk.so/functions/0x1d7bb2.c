// 功能：实现 __niter_wrap<__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>,void**>：处理相关业务逻辑；调用 std::vector<void*, std::allocator<void*> > >, void**>、__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>,void**>、__n…
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>,void**>
// 地址：0x1d7bb2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> > >
   std::__niter_wrap<__gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> >
   >, void**>(__gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> > >,
   void**) */

undefined4
std::
__niter_wrap<__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>,void**>
          (undefined4 param_1,int param_2)

{
  void **ppvVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  ppvVar1 = __niter_base<void**,std::vector<void*,std::allocator<void*>>>();
  uVar2 = __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::operator+
                    ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)&local_c,
                     param_2 - (int)ppvVar1 >> 2);
  return uVar2;
}
