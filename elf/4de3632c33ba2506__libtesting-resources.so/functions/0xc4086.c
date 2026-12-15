// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0xc4086
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::InternalRunDeathTestFlag,
   std::default_delete<testing::internal::InternalRunDeathTestFlag> >::get_deleter() */

undefined4 __thiscall
std::
unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::get_deleter(unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
              *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
          ::_M_deleter((__uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                        *)this);
  return uVar1;
}
