// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0xc2dd2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::DeathTestFactory,
   std::default_delete<testing::internal::DeathTestFactory> >::~unique_ptr() */

unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
* __thiscall
std::
unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
::~unique_ptr(unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
              *this)

{
  DeathTestFactory **ppDVar1;
  default_delete<testing::internal::DeathTestFactory> *this_00;
  type *ptVar2;

  ppDVar1 = (DeathTestFactory **)
            __uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
            ::_M_ptr((__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
                      *)this);
  if (*ppDVar1 != (DeathTestFactory *)0x0) {
    this_00 = (default_delete<testing::internal::DeathTestFactory> *)get_deleter(this);
    ptVar2 = move<testing::internal::DeathTestFactory*&>(ppDVar1);
    default_delete<testing::internal::DeathTestFactory>::operator()
              (this_00,*(DeathTestFactory **)ptVar2);
  }
  *ppDVar1 = (DeathTestFactory *)0x0;
  return this;
}
