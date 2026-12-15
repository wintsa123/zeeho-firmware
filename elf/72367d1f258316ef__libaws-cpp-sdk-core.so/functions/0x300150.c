// 功能：通过过程链接表转发对 Aws::Monitoring::DefaultMonitoring::CollectAndSendAttemptData 的调用。
// 名称：CollectAndSendAttemptData
// 地址：0x300150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Monitoring::DefaultMonitoring::CollectAndSendAttemptData
          (DefaultMonitoring *this,string *param_1,string *param_2,shared_ptr *param_3,
          Outcome *param_4,CoreMetricsCollection *param_5,void *param_6)

{
  CollectAndSendAttemptData(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
