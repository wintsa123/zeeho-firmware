// 功能：实现 CoreWindowStack_CursorEnable：初始化、分配或创建对象并建立所需关联；调用 DirectFB::IWindowStack_Real::CursorEnable、DirectFB::IWindowStack_Requestor::CursorEnable，操作全局量 PTR_RepaintAll_000bdd64、PTR_RepaintAll_000bdd24，根据条件分支处理，读写参数对象字段。
// 名称：CoreWindowStack_CursorEnable
// 地址：0x44854
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindowStack_CursorEnable(undefined4 param_1,bool param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_RepaintAll_000bdd64;
    DirectFB::IWindowStack_Real::CursorEnable((IWindowStack_Real *)&local_1c,param_2);
    return;
  }
  local_1c = &PTR_RepaintAll_000bdd24;
  DirectFB::IWindowStack_Requestor::CursorEnable((IWindowStack_Requestor *)&local_1c,param_2);
  return;
}
