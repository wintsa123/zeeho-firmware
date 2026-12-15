// 功能：实现 CoreDFB_AllowSurface：处理相关业务逻辑；调用 DirectFB::ICore_Real::AllowSurface、DirectFB::ICore_Requestor::AllowSurface，操作全局量 PTR_Initialize_000bd638、PTR_Initialize_000bd5f4，根据条件分支处理，读写参数对象字段。
// 名称：CoreDFB_AllowSurface
// 地址：0x37fdc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_AllowSurface(undefined4 param_1,__DFB_CoreSurface *param_2,char *param_3,uint param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_Initialize_000bd638;
    DirectFB::ICore_Real::AllowSurface((__DFB_CoreSurface *)&local_1c,(char *)param_2,(uint)param_3)
    ;
    return;
  }
  local_1c = &PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::AllowSurface((ICore_Requestor *)&local_1c,param_2,param_3,param_4);
  return;
}
