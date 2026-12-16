// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
// 地址：0x1d80f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001d8118 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::copy<__gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, void**>(__gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, __gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, void**) */

void ** std::
        copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void **ppvVar2;

  __miter_base<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>>
            (param_1);
  uVar1 = __miter_base<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>>
                    (param_2);
  ppvVar2 = __copy_move_a2<false,__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                      (uVar1,uVar1,param_3);
  return ppvVar2;
}
