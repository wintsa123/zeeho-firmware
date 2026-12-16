// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0xc6d2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<testing::internal::GTestFlagSaver,
   std::default_delete<testing::internal::GTestFlagSaver>
   >::__uniq_ptr_impl(testing::internal::GTestFlagSaver*) */

__uniq_ptr_impl<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
* __thiscall
std::
__uniq_ptr_impl<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
::__uniq_ptr_impl(__uniq_ptr_impl<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
                  *this,GTestFlagSaver *param_1)

{
  undefined4 *puVar1;

  tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>::
  tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>,true>
            ((tuple<testing::internal::GTestFlagSaver*,std::default_delete<testing::internal::GTestFlagSaver>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
