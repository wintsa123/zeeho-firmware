// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x33790a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring>
   >::__uniq_ptr_impl(Aws::Monitoring::DefaultMonitoring*) */

__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
* __thiscall
std::
__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
::__uniq_ptr_impl(__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                  *this,DefaultMonitoring *param_1)

{
  undefined4 *puVar1;

  tuple<Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>::
  tuple<Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,true>
            ((tuple<Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
