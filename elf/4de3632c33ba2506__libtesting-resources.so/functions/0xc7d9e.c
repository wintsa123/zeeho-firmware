// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0xc7d9e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,
   std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
   >::~unique_ptr() */

unique_ptr<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
* __thiscall
std::
unique_ptr<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
::~unique_ptr(unique_ptr<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
              *this)

{
  ValueHolderFactory **ppVVar1;
  default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
  *this_00;
  type *ptVar2;

  ppVVar1 = (ValueHolderFactory **)
            __uniq_ptr_impl<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
            ::_M_ptr((__uniq_ptr_impl<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
                      *)this);
  if (*ppVVar1 != (ValueHolderFactory *)0x0) {
    this_00 = (default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
               *)get_deleter(this);
    ptVar2 = move<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory*&>
                       (ppVVar1);
    default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>
    ::operator()(this_00,*(ValueHolderFactory **)ptVar2);
  }
  *ppVVar1 = (ValueHolderFactory *)0x0;
  return this;
}
