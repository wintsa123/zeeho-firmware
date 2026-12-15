// 功能：通过过程链接表转发对 neb::CJsonObject::Get 的调用。
// 名称：Get
// 地址：0x24768
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void neb::CJsonObject::Get(string *param_1,ulonglong *param_2)

{
  Get(param_1,param_2);
  return;
}
