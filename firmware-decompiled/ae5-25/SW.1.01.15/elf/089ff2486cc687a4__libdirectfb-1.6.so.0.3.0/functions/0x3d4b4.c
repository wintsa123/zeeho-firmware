// 功能：实现 CoreLayer_WaitVSync：执行同步、等待或加解锁操作；调用 DirectFB::ILayer_Real::WaitVSync、DirectFB::ILayer_Requestor::WaitVSync，操作全局量 PTR_CreateContext_000bd8b8、PTR_CreateContext_000bd88c，根据条件分支处理，读写参数对象字段。
// 名称：CoreLayer_WaitVSync
// 地址：0x3d4b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayer_WaitVSync(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_CreateContext_000bd8b8;
    DirectFB::ILayer_Real::WaitVSync((ILayer_Real *)&local_14);
    return;
  }
  local_14 = &PTR_CreateContext_000bd88c;
  DirectFB::ILayer_Requestor::WaitVSync((ILayer_Requestor *)&local_14);
  return;
}
