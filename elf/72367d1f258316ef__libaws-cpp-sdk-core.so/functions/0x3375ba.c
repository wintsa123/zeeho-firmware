// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>
// 地址：0x3375ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::DefaultMonitoring,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring>
   >::unique_ptr<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,
   void>(Aws::Monitoring::DefaultMonitoring*) */

unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>> *
__thiscall
std::unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
::unique_ptr<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>
          (unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
           *this,DefaultMonitoring *param_1)

{
  __uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                     *)this,param_1);
  return this;
}
