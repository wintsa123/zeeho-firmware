// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<unsigned_char*>,unsigned_char*>
// 地址：0x15bdd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::uninitialized_copy<std::move_iterator<unsigned_char*>,unsigned_char*>(void)

{
  uchar *puVar1;

  puVar1 = uninitialized_copy<std::move_iterator<unsigned_char*>,unsigned_char*>();
  return puVar1;
}
