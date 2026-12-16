// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
// 地址：0x165700
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::
        __copy_move_a2<false,__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                  (void)

{
  void **ppvVar1;

  ppvVar1 = __copy_move_a2<false,__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                      ();
  return ppvVar1;
}
