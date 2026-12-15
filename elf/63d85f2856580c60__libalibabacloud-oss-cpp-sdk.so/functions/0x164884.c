// 功能：通过过程链接表转发对 std::vector::back 的调用。
// 名称：back
// 地址：0x164884
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<void*,std::allocator<void*>>::back(vector<void*,std::allocator<void*>> *this)

{
  back(this);
  return;
}
