// 功能：调用 GetOrCreateValue 并返回其结果。
// 名称：pointer
// 地址：0xc558c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::pointer() const */

undefined4 __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::pointer
          (ThreadLocal<testing::TestPartResultReporterInterface*> *this)

{
  undefined4 uVar1;

  uVar1 = GetOrCreateValue(this);
  return uVar1;
}
