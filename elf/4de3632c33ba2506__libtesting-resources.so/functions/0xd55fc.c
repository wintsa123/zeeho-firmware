// 功能：析构 InstanceValueHolderFactory 对象。
// 名称：~InstanceValueHolderFactory
// 地址：0xd55fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::InstanceValueHolderFactory::~InstanceValueHolderFactory()
    */

InstanceValueHolderFactory * __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::
InstanceValueHolderFactory::~InstanceValueHolderFactory(InstanceValueHolderFactory *this)

{
  *(undefined ***)this = &PTR__InstanceValueHolderFactory_000eb760;
  ValueHolderFactory::~ValueHolderFactory((ValueHolderFactory *)this);
  return this;
}
