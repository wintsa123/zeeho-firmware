// 功能：tuple 索引 0 访问器（MonitoringFactory 非 const）：经 _M_head 返回 MonitoringFactory* 成员的地址。
// 名称：__get_helper<0u,Aws::Monitoring::MonitoringFactory*,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
// 地址：0x33bde6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Monitoring::MonitoringFactory*& std::__get_helper<0u, Aws::Monitoring::MonitoringFactory*,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> >(std::_Tuple_impl<0u,
   Aws::Monitoring::MonitoringFactory*, Aws::Deleter<Aws::Monitoring::MonitoringFactory> >&) */

MonitoringFactory **
std::
__get_helper<0u,Aws::Monitoring::MonitoringFactory*,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
          (_Tuple_impl *param_1)

{
  MonitoringFactory **ppMVar1;

  ppMVar1 = (MonitoringFactory **)
            _Tuple_impl<0u,Aws::Monitoring::MonitoringFactory*,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
            ::_M_head(param_1);
  return ppMVar1;
}
