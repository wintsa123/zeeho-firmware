// 功能：通过过程链接表转发对 service_utils::Uevent::findParam 的调用。
// 名称：findParam
// 地址：0x171b4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_utils::Uevent::findParam(char *param_1)

{
  findParam(param_1);
  return;
}
