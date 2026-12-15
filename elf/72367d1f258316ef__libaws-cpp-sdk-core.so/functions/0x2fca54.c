// 功能：通过过程链接表转发对 Aws::Crt::RefCounted::~RefCounted 的调用。
// 名称：~RefCounted
// 地址：0x2fca54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::~RefCounted
          (RefCounted<Aws::Crt::Io::InputStream> *this)

{
  ~RefCounted(this);
  return;
}
