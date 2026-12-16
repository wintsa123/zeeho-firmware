// 功能：析构 DefaultHostResolver 对象。
// 名称：~DefaultHostResolver
// 地址：0x3fe244
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::DefaultHostResolver::~DefaultHostResolver() */

DefaultHostResolver * __thiscall
Aws::Crt::Io::DefaultHostResolver::~DefaultHostResolver(DefaultHostResolver *this)

{
  ~DefaultHostResolver(this);
  operator_delete(this);
  return this;
}
