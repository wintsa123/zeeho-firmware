// 功能：通过过程链接表转发对 testing::internal::ThreadLocalValueHolderBase::~ThreadLocalValueHolderBase 的调用。
// 名称：~ThreadLocalValueHolderBase
// 地址：0x9be4c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ThreadLocalValueHolderBase::~ThreadLocalValueHolderBase
          (ThreadLocalValueHolderBase *this)

{
  ~ThreadLocalValueHolderBase(this);
  return;
}
