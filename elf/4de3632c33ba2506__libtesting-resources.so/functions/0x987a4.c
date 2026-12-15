// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::get 的调用。
// 名称：get
// 地址：0x987a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::get
          (ThreadLocal<testing::TestPartResultReporterInterface*> *this)

{
  get(this);
  return;
}
