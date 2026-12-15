// 功能：析构 DefaultDeathTestFactory 对象。
// 名称：~DefaultDeathTestFactory
// 地址：0xd59e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultDeathTestFactory::~DefaultDeathTestFactory() */

DefaultDeathTestFactory * __thiscall
testing::internal::DefaultDeathTestFactory::~DefaultDeathTestFactory(DefaultDeathTestFactory *this)

{
  ~DefaultDeathTestFactory(this);
  operator_delete(this);
  return this;
}
