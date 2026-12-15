// 功能：析构 DeathTestImpl 对象。
// 名称：~DeathTestImpl
// 地址：0xbcc5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::~DeathTestImpl() */

DeathTestImpl * __thiscall testing::internal::DeathTestImpl::~DeathTestImpl(DeathTestImpl *this)

{
  ~DeathTestImpl(this);
  operator_delete(this);
  return this;
}
