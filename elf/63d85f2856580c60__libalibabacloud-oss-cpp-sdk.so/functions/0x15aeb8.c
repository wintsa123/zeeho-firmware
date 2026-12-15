// 功能：通过过程链接表转发对 std::deque::empty 的调用。
// 名称：empty
// 地址：0x15aeb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::deque<long,std::allocator<long>>::empty(deque<long,std::allocator<long>> *this)

{
  empty(this);
  return;
}
