// 功能：实现 CoreWindowStack_CursorSetAcceleration：设置、写入或发送数据；调用 DirectFB::IWindowStack_Real::CursorSetAcceleration、DirectFB::IWindowStack_Requestor::CursorSetAcceleration，操作全局量 PTR_RepaintAll_000bdd64、PTR_RepaintAll_000bdd24，根据条件分支处理，读写参数对象字段。
// 名称：CoreWindowStack_CursorSetAcceleration
// 地址：0x44968
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindowStack_CursorSetAcceleration
               (undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_RepaintAll_000bdd64;
    DirectFB::IWindowStack_Real::CursorSetAcceleration((uint)&local_1c,param_2,param_3);
    return;
  }
  local_1c = &PTR_RepaintAll_000bdd24;
  DirectFB::IWindowStack_Requestor::CursorSetAcceleration
            ((IWindowStack_Requestor *)&local_1c,param_2,param_3,param_4);
  return;
}
