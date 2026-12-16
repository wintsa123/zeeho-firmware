// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,true>
// 地址：0x337b70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Monitoring::DefaultMonitoring*, Aws::Deleter<Aws::Monitoring::DefaultMonitoring>
   >::tuple<Aws::Monitoring::DefaultMonitoring*, Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,
   true>() */

tuple<Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>> *
__thiscall
std::tuple<Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>::
tuple<Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,true>
          (tuple<Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
           *this)

{
  _Tuple_impl<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
  ::_Tuple_impl((_Tuple_impl<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                 *)this);
  return this;
}
