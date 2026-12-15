// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr
// 地址：0x33b18a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >::unique_ptr(std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >&&) */

unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
* __thiscall
std::
unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::unique_ptr(unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
             *this,unique_ptr *param_1)

{
  MonitoringInterface *pMVar1;
  type *ptVar2;
  Deleter *pDVar3;

  pMVar1 = (MonitoringInterface *)
           release((unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
                    *)param_1);
  ptVar2 = (type *)get_deleter((unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
                                *)param_1);
  pDVar3 = forward<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>(ptVar2);
  __uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
  ::__uniq_ptr_impl<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
            ((__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
              *)this,pMVar1,pDVar3);
  return this;
}
