// 功能：通过过程链接表转发对 resourcemanager::RMTLogInfo 的调用。
// 名称：RMTLogInfo
// 地址：0x20be8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void resourcemanager::RMTLogInfo(char *param_1,char *param_2,...)

{
  RMTLogInfo(param_1,param_2);
  return;
}
