// 功能：tuple 索引 0 访问器（MonitoringInterface const）：经 _M_head 返回只读 MonitoringInterface* 成员地址。
// 名称：__get_helper<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
// 地址：0x33bfa2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Monitoring::MonitoringInterface* const& std::__get_helper<0u,
   Aws::Monitoring::MonitoringInterface*, Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >(std::_Tuple_impl<0u, Aws::Monitoring::MonitoringInterface*,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> > const&) */

MonitoringInterface **
std::
__get_helper<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
          (_Tuple_impl *param_1)

{
  MonitoringInterface **ppMVar1;

  ppMVar1 = (MonitoringInterface **)
            _Tuple_impl<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
            ::_M_head(param_1);
  return ppMVar1;
}
