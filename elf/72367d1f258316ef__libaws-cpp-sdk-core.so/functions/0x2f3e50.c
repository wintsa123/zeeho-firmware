// 功能：通过过程链接表转发对 std::get 的调用。
// 名称：get<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
// 地址：0x2f3e50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       get<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = get<0u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                     (param_1);
  return ptVar1;
}
