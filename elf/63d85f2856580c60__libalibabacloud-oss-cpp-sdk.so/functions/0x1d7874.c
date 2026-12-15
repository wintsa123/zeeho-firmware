// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>>
// 地址：0x1d7874
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> > >
   std::__copy_move_a2<false, __gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, __gnu_cxx::__normal_iterator<void**, std::vector<void*,
   std::allocator<void*> > > >(__gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, __gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, __gnu_cxx::__normal_iterator<void**, std::vector<void*,
   std::allocator<void*> > >) */

undefined4
std::
__copy_move_a2<false,__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void **ppvVar1;
  void **ppvVar2;
  void **ppvVar3;
  undefined4 uVar4;

  ppvVar1 = __niter_base<void*const*,std::vector<void*,std::allocator<void*>>>();
  ppvVar2 = __niter_base<void*const*,std::vector<void*,std::allocator<void*>>>();
  ppvVar3 = __niter_base<void**,std::vector<void*,std::allocator<void*>>>();
  ppvVar1 = __copy_move_a<false,void*const*,void**>(ppvVar1,ppvVar2,ppvVar3);
  uVar4 = __niter_wrap<__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>,void**>
                    (param_3,ppvVar1);
  return uVar4;
}
