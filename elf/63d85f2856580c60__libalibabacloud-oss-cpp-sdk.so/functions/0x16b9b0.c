// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<std::thread*>,std::thread*>
// 地址：0x16b9b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

thread * std::uninitialized_copy<std::move_iterator<std::thread*>,std::thread*>(void)

{
  thread *ptVar1;

  ptVar1 = uninitialized_copy<std::move_iterator<std::thread*>,std::thread*>();
  return ptVar1;
}
