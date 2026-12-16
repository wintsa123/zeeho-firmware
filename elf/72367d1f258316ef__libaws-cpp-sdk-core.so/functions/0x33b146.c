// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x33b146
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >::~unique_ptr() */

unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
* __thiscall
std::
unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::~unique_ptr(unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
              *this)

{
  MonitoringInterface **ppMVar1;
  Deleter<Aws::Monitoring::MonitoringInterface> *this_00;
  type *ptVar2;

  ppMVar1 = (MonitoringInterface **)
            __uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
                      *)this);
  if (*ppMVar1 != (MonitoringInterface *)0x0) {
    this_00 = (Deleter<Aws::Monitoring::MonitoringInterface> *)get_deleter(this);
    ptVar2 = move<Aws::Monitoring::MonitoringInterface*&>(ppMVar1);
    Aws::Deleter<Aws::Monitoring::MonitoringInterface>::operator()
              (this_00,*(MonitoringInterface **)ptVar2);
  }
  *ppMVar1 = (MonitoringInterface *)0x0;
  return this;
}
