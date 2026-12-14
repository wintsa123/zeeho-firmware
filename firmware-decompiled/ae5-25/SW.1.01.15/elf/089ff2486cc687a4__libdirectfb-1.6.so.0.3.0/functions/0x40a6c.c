// 功能：实现 PreWriteBuffer：设置、写入或发送数据；调用 DirectFB::ISurface_Requestor::PreWriteBuffer、fusion_call_execute3、fusion_object_catch、direct_messages_derror、CoreSurface_Call，使用字符串 "%s: Catching allocation by ID %u failed! "，根据条件分支处理，读写参数对象字段。
// 名称：PreWriteBuffer
// 地址：0x40a6c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Requestor::PreWriteBuffer(__DFB_CoreSurfaceBuffer*, DFBRectangle const*,
   __DFB_CoreSurfaceAllocation**) */

int __thiscall
DirectFB::ISurface_Requestor::PreWriteBuffer
          (ISurface_Requestor *this,__DFB_CoreSurfaceBuffer *param_1,DFBRectangle *param_2,
          __DFB_CoreSurfaceAllocation **param_3)

{
  int iVar1;
  undefined4 local_818;
  undefined4 local_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  int local_418;
  undefined4 local_414;
  __DFB_CoreSurfaceAllocation *local_410;

  local_818 = *(undefined4 *)(param_1 + 0x14);
  local_814 = *(undefined4 *)param_2;
  uStack_810 = *(undefined4 *)(param_2 + 4);
  uStack_80c = *(undefined4 *)(param_2 + 8);
  uStack_808 = *(undefined4 *)(param_2 + 0xc);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x20c,*(undefined4 *)(dfb_config + 0x6c0),10,&local_818,
                     0x14,&local_418,0xc,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if (local_418 == 0) {
      iVar1 = fusion_object_catch(local_410);
      if (iVar1 == 0) {
        *param_3 = local_410;
        return 0;
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar1,"%s: Catching allocation by ID %u failed!\n","PreWriteBuffer",local_414);
      }
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreSurface_Call( CoreSurface_PreWriteBuffer ) failed!\n","PreWriteBuffer"
              );
    return iVar1;
  }
  return iVar1;
}
