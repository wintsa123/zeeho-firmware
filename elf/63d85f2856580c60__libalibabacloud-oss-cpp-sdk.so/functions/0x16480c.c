// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<std::thread*>,std::thread*,std::thread>
// 地址：0x16480c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

thread * std::__uninitialized_copy_a<std::move_iterator<std::thread*>,std::thread*,std::thread>
                   (void)

{
  thread *ptVar1;

  ptVar1 = __uninitialized_copy_a<std::move_iterator<std::thread*>,std::thread*,std::thread>();
  return ptVar1;
}
