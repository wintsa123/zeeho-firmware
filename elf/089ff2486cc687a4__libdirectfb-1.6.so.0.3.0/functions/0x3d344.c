// 功能：实现 CoreLayer_GetPrimaryContext：查询、读取或获取所需数据；调用 DirectFB::ILayer_Real::GetPrimaryContext、DirectFB::ILayer_Requestor::GetPrimaryContext，操作全局量 PTR_CreateContext_000bd8b8、PTR_CreateContext_000bd88c，根据条件分支处理，读写参数对象字段。
// 名称：CoreLayer_GetPrimaryContext
// 地址：0x3d344
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayer_GetPrimaryContext
               (undefined4 param_1,__DFB_CoreLayerContext **param_2,__DFB_CoreLayerContext **param_3
               )

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_CreateContext_000bd8b8;
    DirectFB::ILayer_Real::GetPrimaryContext(SUB41(&local_1c,0),param_2);
    return;
  }
  local_1c = &PTR_CreateContext_000bd88c;
  DirectFB::ILayer_Requestor::GetPrimaryContext
            ((ILayer_Requestor *)&local_1c,SUB41(param_2,0),param_3);
  return;
}
