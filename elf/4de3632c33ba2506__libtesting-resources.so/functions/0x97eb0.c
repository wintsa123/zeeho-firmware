// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::InstanceValueHolderFactory::InstanceValueHolderFactory 的调用。
// 名称：InstanceValueHolderFactory
// 地址：0x97eb0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::
InstanceValueHolderFactory::InstanceValueHolderFactory
          (InstanceValueHolderFactory *this,TestPartResultReporterInterface **param_1)

{
  InstanceValueHolderFactory(this,param_1);
  return;
}
