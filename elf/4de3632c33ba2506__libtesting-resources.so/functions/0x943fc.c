// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>,true>
// 地址：0x943fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
::
tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>,true>
          (tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
           *this)

{
  tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>,true>
            (this);
  return;
}
