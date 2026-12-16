// 功能：析构 DefaultDeathTestFactory 对象。
// 名称：~DefaultDeathTestFactory
// 地址：0xd59b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultDeathTestFactory::~DefaultDeathTestFactory() */

DefaultDeathTestFactory * __thiscall
testing::internal::DefaultDeathTestFactory::~DefaultDeathTestFactory(DefaultDeathTestFactory *this)

{
  *(undefined ***)this = &PTR__DefaultDeathTestFactory_000eba80;
  DeathTestFactory::~DeathTestFactory((DeathTestFactory *)this);
  return this;
}
