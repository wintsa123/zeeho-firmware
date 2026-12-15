// 功能：通过过程链接表转发对 std::stack::push 的调用。
// 名称：push
// 地址：0x16dea0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::stack<long,std::deque<long,std::allocator<long>>>::push
          (stack<long,std::deque<long,std::allocator<long>>> *this,long *param_1)

{
  push(this,param_1);
  return;
}
