// 功能：实现 CoreGraphicsState_ReleaseSource：清理、释放相关资源或注销对象；调用 DirectFB::IGraphicsState_Real::ReleaseSource、DirectFB::IGraphicsState_Requestor::ReleaseSource，操作全局量 PTR_SetDrawingFlags_000bd780、PTR_SetDrawingFlags_000bd6e4，根据条件分支处理，读写参数对象字段。
// 名称：CoreGraphicsState_ReleaseSource
// 地址：0x3aad8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsState_ReleaseSource(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_SetDrawingFlags_000bd780;
    DirectFB::IGraphicsState_Real::ReleaseSource((IGraphicsState_Real *)&local_14);
    return;
  }
  local_14 = &PTR_SetDrawingFlags_000bd6e4;
  DirectFB::IGraphicsState_Requestor::ReleaseSource((IGraphicsState_Requestor *)&local_14);
  return;
}
