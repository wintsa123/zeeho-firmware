// 功能：通过过程链接表转发对 std::stack::pop 的调用。
// 名称：pop
// 地址：0x16cf70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::stack<long,std::deque<long,std::allocator<long>>>::pop
          (stack<long,std::deque<long,std::allocator<long>>> *this)

{
  pop(this);
  return;
}
