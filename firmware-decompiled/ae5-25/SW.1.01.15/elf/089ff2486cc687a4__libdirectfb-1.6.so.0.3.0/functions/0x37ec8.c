// 功能：实现 CoreDFB_CreateState：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Real::CreateState、DirectFB::ICore_Requestor::CreateState，操作全局量 PTR_Initialize_000bd638、PTR_Initialize_000bd5f4，根据条件分支处理，读写参数对象字段。
// 名称：CoreDFB_CreateState
// 地址：0x37ec8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_CreateState(undefined4 param_1,__DFB_CoreGraphicsState **param_2)

{
  __DFB_CoreGraphicsState *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = (__DFB_CoreGraphicsState *)&PTR_Initialize_000bd638;
    DirectFB::ICore_Real::CreateState(&local_1c);
    return;
  }
  local_1c = (__DFB_CoreGraphicsState *)&PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::CreateState((ICore_Requestor *)&local_1c,param_2);
  return;
}
