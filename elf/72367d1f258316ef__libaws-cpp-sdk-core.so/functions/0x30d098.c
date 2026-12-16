// 功能：通过过程链接表转发对 Aws::Crt::RefCounted::ReleaseRef 的调用。
// 名称：ReleaseRef
// 地址：0x30d098
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::ReleaseRef
          (RefCounted<Aws::Crt::Io::InputStream> *this)

{
  ReleaseRef(this);
  return;
}
