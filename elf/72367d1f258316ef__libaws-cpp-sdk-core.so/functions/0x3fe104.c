// 功能：析构 HostResolver 对象。
// 名称：~HostResolver
// 地址：0x3fe104
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::HostResolver::~HostResolver() */

HostResolver * __thiscall Aws::Crt::Io::HostResolver::~HostResolver(HostResolver *this)

{
  ~HostResolver(this);
  operator_delete(this);
  return this;
}
