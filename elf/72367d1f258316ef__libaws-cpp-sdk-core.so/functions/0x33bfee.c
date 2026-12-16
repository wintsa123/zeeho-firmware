// 功能：tuple 索引 1 访问器（MonitoringFactory）：经 _M_head 返回 Aws::Deleter<MonitoringFactory> 删除器成员。
// 名称：__get_helper<1u,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
// 地址：0x33bfee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<Aws::Monitoring::MonitoringFactory>& std::__get_helper<1u,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory>>(std::_Tuple_impl<1u,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory>>&) */

Deleter * std::__get_helper<1u,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
                    (_Tuple_impl *param_1)

{
  Deleter *pDVar1;

  pDVar1 = (Deleter *)
           _Tuple_impl<1u,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>::_M_head(param_1);
  return pDVar1;
}
