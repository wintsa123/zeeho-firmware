// 功能：通过过程链接表转发对 std::_Hash_impl::hash 的调用。
// 名称：hash<unsigned_long>
// 地址：0x15dd80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint std::_Hash_impl::hash<unsigned_long>(ulong *param_1)

{
  uint uVar1;

  uVar1 = hash<unsigned_long>(param_1);
  return uVar1;
}
