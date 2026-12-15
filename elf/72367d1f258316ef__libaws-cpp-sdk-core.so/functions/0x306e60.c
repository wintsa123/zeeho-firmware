// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::~StlAllocator 的调用。
// 名称：~StlAllocator
// 地址：0x306e60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::StlAllocator<Aws::Crt::JsonView>::~StlAllocator(StlAllocator<Aws::Crt::JsonView> *this)

{
  ~StlAllocator(this);
  return;
}
