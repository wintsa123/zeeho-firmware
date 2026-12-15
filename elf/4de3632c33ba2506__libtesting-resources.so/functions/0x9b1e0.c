// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::ValueHolder::pointer 的调用。
// 名称：pointer
// 地址：0x9b1e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolder::pointer
          (ValueHolder *this)

{
  pointer(this);
  return;
}
