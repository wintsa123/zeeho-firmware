// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3372f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::DefaultMonitoring,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring> >::~unique_ptr() */

unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>> *
__thiscall
std::unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
::~unique_ptr(unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
              *this)

{
  DefaultMonitoring **ppDVar1;
  Deleter<Aws::Monitoring::DefaultMonitoring> *this_00;
  type *ptVar2;

  ppDVar1 = (DefaultMonitoring **)
            __uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                      *)this);
  if (*ppDVar1 != (DefaultMonitoring *)0x0) {
    this_00 = (Deleter<Aws::Monitoring::DefaultMonitoring> *)get_deleter(this);
    ptVar2 = move<Aws::Monitoring::DefaultMonitoring*&>(ppDVar1);
    Aws::Deleter<Aws::Monitoring::DefaultMonitoring>::operator()
              (this_00,*(DefaultMonitoring **)ptVar2);
  }
  *ppDVar1 = (DefaultMonitoring *)0x0;
  return this;
}
