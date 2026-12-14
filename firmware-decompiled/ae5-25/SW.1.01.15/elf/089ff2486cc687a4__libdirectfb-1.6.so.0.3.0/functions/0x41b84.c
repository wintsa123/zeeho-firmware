// 功能：实现 PreWriteBuffer：设置、写入或发送数据；调用 DirectFB::ISurface_Real::PreWriteBuffer、fusion_skirmish_prevail、fusion_skirmish_dismiss、dfb_surface_buffer_find_allocation、dfb_surface_allocation_update，使用字符串 "Core/SurfBuffer: Buffer allocation failed! "，并访问全局量 LAB_00041bee，…
// 名称：PreWriteBuffer
// 地址：0x41b84
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::PreWriteBuffer(__DFB_CoreSurfaceBuffer*, DFBRectangle const*,
   __DFB_CoreSurfaceAllocation**) */

int __thiscall
DirectFB::ISurface_Real::PreWriteBuffer
          (ISurface_Real *this,__DFB_CoreSurfaceBuffer *param_1,DFBRectangle *param_2,
          __DFB_CoreSurfaceAllocation **param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  __DFB_CoreSurfaceAllocation *local_1c;

  iVar3 = *(int *)(this + 8);
  iVar2 = iVar3 + 0xac;
  fusion_skirmish_prevail(iVar2);
  if (*(int *)(iVar3 + 200) << 0x1f < 0) {
    fusion_skirmish_dismiss(iVar2);
    return 0x192fa3bd;
  }
  if (*(int *)(param_1 + 200) == 0) {
    fusion_skirmish_dismiss(iVar2);
    return 0x192fa3b5;
  }
  local_1c = *(__DFB_CoreSurfaceAllocation **)(param_1 + 0xc4);
  if (((local_1c == (__DFB_CoreSurfaceAllocation *)0x0) ||
      (*(uint *)(local_1c + 0xb0) < *(uint *)(param_1 + 0xb0))) ||
     ((*(uint *)(local_1c + 0xb0) == *(uint *)(param_1 + 0xb0) &&
      (*(uint *)(local_1c + 0xb4) < *(uint *)(param_1 + 0xb4))))) {
    local_1c = (__DFB_CoreSurfaceAllocation *)dfb_surface_buffer_find_allocation(param_1,1,2,0);
    if (local_1c != (__DFB_CoreSurfaceAllocation *)0x0) {
      iVar3 = dfb_surface_allocation_update(local_1c,2);
      goto joined_r0x00041c22;
    }
    iVar3 = dfb_surface_pools_allocate(param_1,1,2,&local_1c);
    if (iVar3 != 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror(iVar3,"Core/SurfBuffer: Buffer allocation failed!\n");
      }
      goto LAB_00041bee;
    }
    iVar3 = dfb_surface_allocation_update(local_1c,2);
    bVar1 = true;
    if (iVar3 == 0) goto LAB_00041bd2;
LAB_00041c64:
    dfb_surface_allocation_decouple(local_1c);
  }
  else {
    iVar3 = dfb_surface_allocation_update(local_1c,2);
joined_r0x00041c22:
    if (iVar3 != 0) goto LAB_00041bee;
    bVar1 = false;
LAB_00041bd2:
    if (-1 < *(int *)(*(int *)(local_1c + 200) + 0x24) << 0x1c) {
      iVar3 = dfb_surface_pool_prelock(*(int *)(local_1c + 200),local_1c,1,2);
      if (iVar3 != 0) {
        if (!bVar1) goto LAB_00041bee;
        goto LAB_00041c64;
      }
      FUN_000416dc(local_1c,1,2);
    }
    fusion_ref_up(local_1c + 0x20,0);
    iVar3 = 0;
    *param_3 = local_1c;
  }
LAB_00041bee:
  fusion_skirmish_dismiss(iVar2);
  return iVar3;
}
