// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::GetOrCreateValue 的调用。
// 名称：GetOrCreateValue
// 地址：0x9c9ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::GetOrCreateValue
          (ThreadLocal<testing::TestPartResultReporterInterface*> *this)

{
  GetOrCreateValue(this);
  return;
}
