// 功能：通过过程链接表转发对 std::deque::pop_back 的调用。
// 名称：pop_back
// 地址：0x16e500
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<long,std::allocator<long>>::pop_back(deque<long,std::allocator<long>> *this)

{
  pop_back(this);
  return;
}
