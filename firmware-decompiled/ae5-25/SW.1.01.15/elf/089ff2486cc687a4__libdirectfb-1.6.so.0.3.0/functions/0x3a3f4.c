// 功能：实现 CoreGraphicsState_SetIndexTranslation：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetIndexTranslation、DirectFB::IGraphicsState_Requestor::SetIndexTranslation，操作全局量 PTR_SetDrawingFlags_000bd780、PTR_SetDrawingFlags_000bd6e4，根据条件分支处理，读写参数对象字段。
// 名称：CoreGraphicsState_SetIndexTranslation
// 地址：0x3a3f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsState_SetIndexTranslation(undefined4 param_1,int *param_2,uint param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetDrawingFlags_000bd780;
    DirectFB::IGraphicsState_Real::SetIndexTranslation((int *)&local_1c,(uint)param_2);
    return;
  }
  local_1c = &PTR_SetDrawingFlags_000bd6e4;
  DirectFB::IGraphicsState_Requestor::SetIndexTranslation
            ((IGraphicsState_Requestor *)&local_1c,param_2,param_3);
  return;
}
