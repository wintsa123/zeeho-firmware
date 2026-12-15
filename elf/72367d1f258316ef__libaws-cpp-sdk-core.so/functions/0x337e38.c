// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
// 地址：0x337e38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<Aws::Monitoring::MonitoringInterface>,
   true>::_Head_base<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>
   >(Aws::Deleter<Aws::Monitoring::DefaultMonitoring>&&) */

_Head_base<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true>::
_Head_base<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
          (_Head_base<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true> *this,
          Deleter *param_1)

{
  forward<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>((type *)param_1);
  Aws::Deleter<Aws::Monitoring::MonitoringInterface>::
  Deleter<Aws::Monitoring::DefaultMonitoring,void>((Deleter *)this);
  return this;
}
