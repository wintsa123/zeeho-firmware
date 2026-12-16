// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl
// 地址：0x9a664
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
::__uniq_ptr_impl(__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
                  *this,DeathTestFactory *param_1)

{
  __uniq_ptr_impl(this,param_1);
  return;
}
