// 功能：实现 CoreGraphicsState_SetDestination：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetDestination、DirectFB::IGraphicsState_Requestor::SetDestination，操作全局量 PTR_SetDrawingFlags_000bd780、PTR_SetDrawingFlags_000bd6e4，根据条件分支处理，读写参数对象字段。
// 名称：CoreGraphicsState_SetDestination
// 地址：0x3a284
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsState_SetDestination(undefined4 param_1,__DFB_CoreSurface *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetDrawingFlags_000bd780;
    DirectFB::IGraphicsState_Real::SetDestination((__DFB_CoreSurface *)&local_1c);
    return;
  }
  local_1c = &PTR_SetDrawingFlags_000bd6e4;
  DirectFB::IGraphicsState_Requestor::SetDestination((IGraphicsState_Requestor *)&local_1c,param_2);
  return;
}
