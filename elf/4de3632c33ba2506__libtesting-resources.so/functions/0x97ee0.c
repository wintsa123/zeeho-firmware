// 功能：通过过程链接表转发对 testing::internal::DeathTestFactory::~DeathTestFactory 的调用。
// 名称：~DeathTestFactory
// 地址：0x97ee0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTestFactory::~DeathTestFactory(DeathTestFactory *this)

{
  ~DeathTestFactory(this);
  return;
}
