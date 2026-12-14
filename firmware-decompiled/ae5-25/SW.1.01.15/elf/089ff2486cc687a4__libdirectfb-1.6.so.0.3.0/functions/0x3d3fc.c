// 功能：实现 CoreLayer_GetCurrentOutputField：查询、读取或获取所需数据；调用 DirectFB::ILayer_Real::GetCurrentOutputField、DirectFB::ILayer_Requestor::GetCurrentOutputField，操作全局量 PTR_CreateContext_000bd8b8、PTR_CreateContext_000bd88c，根据条件分支处理，读写参数对象字段。
// 名称：CoreLayer_GetCurrentOutputField
// 地址：0x3d3fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayer_GetCurrentOutputField(undefined4 param_1,int *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_CreateContext_000bd8b8;
    DirectFB::ILayer_Real::GetCurrentOutputField((int *)&local_1c);
    return;
  }
  local_1c = &PTR_CreateContext_000bd88c;
  DirectFB::ILayer_Requestor::GetCurrentOutputField((ILayer_Requestor *)&local_1c,param_2);
  return;
}
