// 功能：实现 CoreSurface_PreWriteBuffer：设置、写入或发送数据；调用 DirectFB::ISurface_Real::PreWriteBuffer、DirectFB::ISurface_Requestor::PreWriteBuffer，操作全局量 PTR_SetConfig_000bdb54、PTR_SetConfig_000bdb0c，根据条件分支处理，读写参数对象字段。
// 名称：CoreSurface_PreWriteBuffer
// 地址：0x41050
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSurface_PreWriteBuffer
               (undefined4 param_1,__DFB_CoreSurfaceBuffer *param_2,DFBRectangle *param_3,
               __DFB_CoreSurfaceAllocation **param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetConfig_000bdb54;
    DirectFB::ISurface_Real::PreWriteBuffer((ISurface_Real *)&local_1c,param_2,param_3,param_4);
    return;
  }
  local_1c = &PTR_SetConfig_000bdb0c;
  DirectFB::ISurface_Requestor::PreWriteBuffer
            ((ISurface_Requestor *)&local_1c,param_2,param_3,param_4);
  return;
}
