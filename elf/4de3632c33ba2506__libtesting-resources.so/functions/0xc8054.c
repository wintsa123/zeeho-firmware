// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0xc8054
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::default_delete<testing::internal::DeathTestFactory>::TEMPNAMEPLACEHOLDERVALUE(testing::internal::DeathTestFactory*)
   const */

void __thiscall
std::default_delete<testing::internal::DeathTestFactory>::operator()
          (default_delete<testing::internal::DeathTestFactory> *this,DeathTestFactory *param_1)

{
  if (param_1 != (DeathTestFactory *)0x0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return;
}
