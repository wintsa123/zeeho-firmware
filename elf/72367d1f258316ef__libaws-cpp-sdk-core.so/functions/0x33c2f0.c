// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
// 地址：0x33c2f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<Aws::Monitoring::MonitoringInterface>,
   true>::_Head_base<Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >(Aws::Deleter<Aws::Monitoring::MonitoringInterface>&&) */

_Head_base<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true>::
_Head_base<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
          (_Head_base<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true> *this,
          Deleter *param_1)

{
  forward<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>((type *)param_1);
  return this;
}
