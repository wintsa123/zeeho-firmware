// 功能：实现 __uninit_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,…：清理、释放相关资源或注销对象；调用 std::vector<void*, std::allocator<void*> > >, void**>、__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,…
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
// 地址：0x1d7df0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001d7e02 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* void** std::__uninitialized_copy<true>::__uninit_copy<__gnu_cxx::__normal_iterator<void* const*,
   std::vector<void*, std::allocator<void*> > >, void**>(__gnu_cxx::__normal_iterator<void* const*,
   std::vector<void*, std::allocator<void*> > >, __gnu_cxx::__normal_iterator<void* const*,
   std::vector<void*, std::allocator<void*> > >, void**) */

void ** std::__uninitialized_copy<true>::
        __uninit_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void **ppvVar1;

  ppvVar1 = copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                      (param_1,param_2,param_3);
  return ppvVar1;
}
