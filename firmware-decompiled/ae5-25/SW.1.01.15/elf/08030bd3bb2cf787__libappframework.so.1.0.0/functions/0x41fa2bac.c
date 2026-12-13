// 功能：ServiceManagerImpl：停止 Service。
// 名称：stopService
// 地址：0x41fa2bac
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ServiceManagerImpl::stopService(char const*) */

void spappframework::ServiceManagerImpl::stopService(char *param_1)

{
  (*(code *)&LAB_41f96ee4)("ctl.stop");
  return;
}
