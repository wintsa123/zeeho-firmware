// 功能：实现 CorePalette_SetEntriesYUV：设置、写入或发送数据；调用 DirectFB::IPalette_Real::SetEntriesYUV、DirectFB::IPalette_Requestor::SetEntriesYUV，操作全局量 PTR_SetEntries_000bda40、PTR_SetEntries_000bda24，根据条件分支处理，读写参数对象字段。
// 名称：CorePalette_SetEntriesYUV
// 地址：0x3f3e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CorePalette_SetEntriesYUV(undefined4 param_1,DFBColorYUV *param_2,uint param_3,uint param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetEntries_000bda40;
    DirectFB::IPalette_Real::SetEntriesYUV((IPalette_Real *)&local_1c,param_2,param_3,param_4);
    return;
  }
  local_1c = &PTR_SetEntries_000bda24;
  DirectFB::IPalette_Requestor::SetEntriesYUV
            ((IPalette_Requestor *)&local_1c,param_2,param_3,param_4);
  return;
}
