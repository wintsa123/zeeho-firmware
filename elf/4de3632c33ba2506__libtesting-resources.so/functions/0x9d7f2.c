// 功能：按键步长 0x10 遍历区间，对每个 std::function<unique_ptr<MonitoringFactory>()> 元素调用 _Destroy 单元素析构。
// 名称：__destroy<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>*>
// 地址：0x9d7f2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> >
   ()>*>(std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()>*,
   std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()>*) */

void std::_Destroy_aux<false>::
     __destroy<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>*>
               (function *param_1,function *param_2)

{
  function *pfVar1;
  function *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x10) {
    pfVar1 = __addressof<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>
                       (local_c);
    _Destroy<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>
              (pfVar1);
  }
  return;
}
