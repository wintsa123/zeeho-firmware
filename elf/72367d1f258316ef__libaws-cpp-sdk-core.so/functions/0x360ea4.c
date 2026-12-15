// 功能：析构 DefaultAES_GCMFactory 对象。
// 名称：~DefaultAES_GCMFactory
// 地址：0x360ea4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_GCMFactory::~DefaultAES_GCMFactory() */

DefaultAES_GCMFactory * __thiscall
DefaultAES_GCMFactory::~DefaultAES_GCMFactory(DefaultAES_GCMFactory *this)

{
  ~DefaultAES_GCMFactory(this);
  operator_delete(this);
  return this;
}
