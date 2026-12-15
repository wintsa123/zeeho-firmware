// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0xc40a0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::default_delete<testing::internal::InternalRunDeathTestFlag>::TEMPNAMEPLACEHOLDERVALUE(testing::internal::InternalRunDeathTestFlag*)
   const */

void __thiscall
std::default_delete<testing::internal::InternalRunDeathTestFlag>::operator()
          (default_delete<testing::internal::InternalRunDeathTestFlag> *this,
          InternalRunDeathTestFlag *param_1)

{
  if (param_1 != (InternalRunDeathTestFlag *)0x0) {
    testing::internal::InternalRunDeathTestFlag::~InternalRunDeathTestFlag(param_1);
    operator_delete(param_1);
  }
  return;
}
