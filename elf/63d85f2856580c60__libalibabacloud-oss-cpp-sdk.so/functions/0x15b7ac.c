// 功能：通过过程链接表转发对 std::set::insert 的调用。
// 名称：insert
// 地址：0x15b7ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::
     insert(ulonglong *param_1)

{
  insert(param_1);
  return;
}
