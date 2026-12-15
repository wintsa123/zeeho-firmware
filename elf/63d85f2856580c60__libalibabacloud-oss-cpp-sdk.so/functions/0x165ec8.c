// 功能：通过过程链接表转发对 std::deque::push_back 的调用。
// 名称：push_back
// 地址：0x165ec8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<long,std::allocator<long>>::push_back
          (deque<long,std::allocator<long>> *this,long *param_1)

{
  push_back(this,param_1);
  return;
}
