// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x33752a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Monitoring::MonitoringInterface*,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >::_Tuple_impl() */

_Tuple_impl<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
* __thiscall
std::
_Tuple_impl<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::_Tuple_impl(_Tuple_impl<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
              *this)

{
  _Tuple_impl<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>> *)this);
  _Head_base<0u,Aws::Monitoring::MonitoringInterface*,false>::_Head_base
            ((_Head_base<0u,Aws::Monitoring::MonitoringInterface*,false> *)this);
  return this;
}
