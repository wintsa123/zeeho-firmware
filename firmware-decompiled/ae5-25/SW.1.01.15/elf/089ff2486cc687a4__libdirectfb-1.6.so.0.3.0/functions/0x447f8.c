// 功能：实现 CoreWindowStack_RepaintAll：处理相关业务逻辑；调用 DirectFB::IWindowStack_Real::RepaintAll、DirectFB::IWindowStack_Requestor::RepaintAll，操作全局量 PTR_RepaintAll_000bdd64、PTR_RepaintAll_000bdd24，根据条件分支处理，读写参数对象字段。
// 名称：CoreWindowStack_RepaintAll
// 地址：0x447f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindowStack_RepaintAll(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_RepaintAll_000bdd64;
    DirectFB::IWindowStack_Real::RepaintAll((IWindowStack_Real *)&local_14);
    return;
  }
  local_14 = &PTR_RepaintAll_000bdd24;
  DirectFB::IWindowStack_Requestor::RepaintAll((IWindowStack_Requestor *)&local_14);
  return;
}
