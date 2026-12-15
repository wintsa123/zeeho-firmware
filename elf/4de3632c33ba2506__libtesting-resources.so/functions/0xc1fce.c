// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0xc1fce
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::GTestFlagSaver,
   std::default_delete<testing::internal::GTestFlagSaver> >::~unique_ptr() */

unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
* __thiscall
std::
unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
::~unique_ptr(unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
              *this)

{
  GTestFlagSaver **ppGVar1;
  default_delete<testing::internal::GTestFlagSaver> *this_00;
  type *ptVar2;

  ppGVar1 = (GTestFlagSaver **)
            __uniq_ptr_impl<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
            ::_M_ptr((__uniq_ptr_impl<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
                      *)this);
  if (*ppGVar1 != (GTestFlagSaver *)0x0) {
    this_00 = (default_delete<testing::internal::GTestFlagSaver> *)get_deleter(this);
    ptVar2 = move<testing::internal::GTestFlagSaver*&>(ppGVar1);
    default_delete<testing::internal::GTestFlagSaver>::operator()
              (this_00,*(GTestFlagSaver **)ptVar2);
  }
  *ppGVar1 = (GTestFlagSaver *)0x0;
  return this;
}
