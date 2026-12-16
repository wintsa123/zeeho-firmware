// 功能：实现 uninitialized_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void…：复制、移动或整理数据；调用 std::vector<void*, std::allocator<void*> > >, void**>、__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void…
// 名称：uninitialized_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
// 地址：0x1d7b32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001d7b48 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::uninitialized_copy<__gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, void**>(__gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, __gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, void**) */

void ** std::
        uninitialized_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void **ppvVar1;

  ppvVar1 = __uninitialized_copy<true>::
            __uninit_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                      (param_1,param_2,param_3);
  return ppvVar1;
}
