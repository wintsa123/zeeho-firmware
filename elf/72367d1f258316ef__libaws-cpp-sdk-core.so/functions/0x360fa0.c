// 功能：析构 DefaultSHA256HmacFactory 对象。
// 名称：~DefaultSHA256HmacFactory
// 地址：0x360fa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSHA256HmacFactory::~DefaultSHA256HmacFactory() */

DefaultSHA256HmacFactory * __thiscall
DefaultSHA256HmacFactory::~DefaultSHA256HmacFactory(DefaultSHA256HmacFactory *this)

{
  ~DefaultSHA256HmacFactory(this);
  operator_delete(this);
  return this;
}
