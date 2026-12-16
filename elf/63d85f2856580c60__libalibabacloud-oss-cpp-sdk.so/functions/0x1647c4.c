// 功能：通过过程链接表转发对 std::stack::~stack 的调用。
// 名称：~stack
// 地址：0x1647c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::stack<long,std::deque<long,std::allocator<long>>>::~stack
          (stack<long,std::deque<long,std::allocator<long>>> *this)

{
  ~stack(this);
  return;
}
