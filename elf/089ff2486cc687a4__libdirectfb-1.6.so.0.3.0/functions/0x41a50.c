// 功能：实现 PreReadBuffer：查询、读取或获取所需数据；调用 DirectFB::ISurface_Real::PreReadBuffer、fusion_skirmish_prevail、fusion_skirmish_dismiss、dfb_surface_buffer_find_allocation、dfb_surface_allocation_update，使用字符串 "Core/SurfBuffer: Buffer allocation failed! "，并访问全局量 LAB_00041aba，…
// 名称：PreReadBuffer
// 地址：0x41a50
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::PreReadBuffer(__DFB_CoreSurfaceBuffer*, DFBRectangle const*,
   __DFB_CoreSurfaceAllocation**) */

int __thiscall
DirectFB::ISurface_Real::PreReadBuffer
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
  local_1c = *(__DFB_CoreSurfaceAllocation **)(param_1 + 0xc0);
  if (((local_1c == (__DFB_CoreSurfaceAllocation *)0x0) ||
      (*(uint *)(local_1c + 0xb0) < *(uint *)(param_1 + 0xb0))) ||
     ((*(uint *)(local_1c + 0xb0) == *(uint *)(param_1 + 0xb0) &&
      (*(uint *)(local_1c + 0xb4) < *(uint *)(param_1 + 0xb4))))) {
    local_1c = (__DFB_CoreSurfaceAllocation *)dfb_surface_buffer_find_allocation(param_1,1,1,0);
    if (local_1c != (__DFB_CoreSurfaceAllocation *)0x0) {
      iVar3 = dfb_surface_allocation_update(local_1c,1);
      goto joined_r0x00041aee;
    }
    iVar3 = dfb_surface_pools_allocate(param_1,1,1,&local_1c);
    if (iVar3 != 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror(iVar3,"Core/SurfBuffer: Buffer allocation failed!\n");
      }
      goto LAB_00041aba;
    }
    iVar3 = dfb_surface_allocation_update(local_1c,1);
    bVar1 = true;
    if (iVar3 == 0) goto LAB_00041a9e;
LAB_00041b30:
    dfb_surface_allocation_decouple(local_1c);
  }
  else {
    iVar3 = dfb_surface_allocation_update(local_1c,1);
joined_r0x00041aee:
    if (iVar3 != 0) goto LAB_00041aba;
    bVar1 = false;
LAB_00041a9e:
    if (-1 < *(int *)(*(int *)(local_1c + 200) + 0x24) << 0x1d) {
      iVar3 = dfb_surface_pool_prelock(*(int *)(local_1c + 200),local_1c,1);
      if (iVar3 != 0) {
        if (!bVar1) goto LAB_00041aba;
        goto LAB_00041b30;
      }
      FUN_000416dc(local_1c,1);
    }
    fusion_ref_up(local_1c + 0x20,0);
    iVar3 = 0;
    *param_3 = local_1c;
  }
LAB_00041aba:
  fusion_skirmish_dismiss(iVar2);
  return iVar3;
}
