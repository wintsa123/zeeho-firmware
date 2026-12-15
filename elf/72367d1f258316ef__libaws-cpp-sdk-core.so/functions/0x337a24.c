// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Monitoring::MonitoringInterface*&,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,true>
// 地址：0x337a24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Monitoring::MonitoringInterface*,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >::tuple<Aws::Monitoring::MonitoringInterface*&,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring>, true>(Aws::Monitoring::MonitoringInterface*&,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring>&&) */

tuple<Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>> *
__thiscall
std::tuple<Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::
tuple<Aws::Monitoring::MonitoringInterface*&,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,true>
          (tuple<Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
           *this,MonitoringInterface **param_1,Deleter *param_2)

{
  MonitoringInterface **ppMVar1;
  Deleter *pDVar2;

  ppMVar1 = forward<Aws::Monitoring::MonitoringInterface*&>((type *)param_1);
  pDVar2 = forward<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>((type *)param_2);
  _Tuple_impl<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
  ::
  _Tuple_impl<Aws::Monitoring::MonitoringInterface*&,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>
            ((_Tuple_impl<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
              *)this,ppMVar1,pDVar2);
  return this;
}
