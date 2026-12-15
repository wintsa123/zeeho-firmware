// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0xcca80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>::TEMPNAMEPLACEHOLDERVALUE(testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*)
   const */

void __thiscall
std::
default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
::operator()(default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
             *this,ValueHolderFactory *param_1)

{
  if (param_1 != (ValueHolderFactory *)0x0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return;
}
