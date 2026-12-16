// 功能：通过过程链接表转发对 DirectFB::ICore_Requestor::ClipboardSet 的调用。
// 名称：ClipboardSet
// 地址：0x33974
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFB::ICore_Requestor::ClipboardSet
               (char *param_1,uint param_2,char *param_3,uint param_4,ulonglong param_5)

{
  ClipboardSet(param_1,param_2,param_3,param_4,param_5);
  return;
}
