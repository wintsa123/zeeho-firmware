// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x30e25c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::~allocator
          (allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *this)

{
  ~allocator(this);
  return;
}
