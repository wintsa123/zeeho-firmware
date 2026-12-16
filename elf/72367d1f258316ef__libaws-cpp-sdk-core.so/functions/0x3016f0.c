// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::~StlAllocator 的调用。
// 名称：~StlAllocator
// 地址：0x3016f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::~StlAllocator
          (StlAllocator<Aws::Crt::Http::HttpClientStream> *this)

{
  ~StlAllocator(this);
  return;
}
