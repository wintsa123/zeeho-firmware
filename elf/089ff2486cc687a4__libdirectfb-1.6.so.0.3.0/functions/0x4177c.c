// 功能：实现 PreLockBuffer：执行同步、等待或加解锁操作；调用 DirectFB::ISurface_Real::PreLockBuffer、fusion_skirmish_prevail、fusion_skirmish_dismiss、dfb_surface_buffer_find_allocation、dfb_surface_pools_allocate，使用字符串 "Core/SurfBuffer: Buffer allocation failed! "，并访问全局量 LAB_000417c6，根据…
// 名称：PreLockBuffer
// 地址：0x4177c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::PreLockBuffer(__DFB_CoreSurfaceBuffer*, CoreSurfaceAccessorID,
   CoreSurfaceAccessFlags, __DFB_CoreSurfaceAllocation**) */

int __thiscall
DirectFB::ISurface_Real::PreLockBuffer
          (ISurface_Real *this,int param_1,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int local_24 [2];

  iVar2 = *(int *)(this + 8);
  iVar1 = iVar2 + 0xac;
  fusion_skirmish_prevail(iVar1);
  if (*(int *)(iVar2 + 200) << 0x1f < 0) {
    fusion_skirmish_dismiss(iVar1);
    return 0x192fa3bd;
  }
  if (*(int *)(param_1 + 200) == 0) {
    fusion_skirmish_dismiss(iVar1);
    return 0x192fa3b5;
  }
  local_24[0] = dfb_surface_buffer_find_allocation(param_1,param_3,param_4,1);
  if (local_24[0] == 0) {
    iVar2 = dfb_surface_pools_allocate(param_1,param_3,param_4,local_24);
    if (iVar2 != 0) {
      if ((iVar2 != 0x15f9a229 && iVar2 != 0x192fa3ad) && (-1 < *direct_config << 0x1c)) {
        direct_messages_derror(iVar2,"Core/SurfBuffer: Buffer allocation failed!\n");
      }
      goto LAB_000417c6;
    }
    iVar2 = dfb_surface_allocation_update(local_24[0],param_4);
    if ((iVar2 != 0) ||
       (iVar2 = dfb_surface_pool_prelock
                          (*(undefined4 *)(local_24[0] + 200),local_24[0],param_3,param_4),
       iVar2 != 0)) {
      dfb_surface_allocation_decouple(local_24[0]);
      goto LAB_000417c6;
    }
  }
  else {
    iVar2 = dfb_surface_allocation_update(local_24[0],param_4);
    if ((iVar2 != 0) ||
       (iVar2 = dfb_surface_pool_prelock
                          (*(undefined4 *)(local_24[0] + 200),local_24[0],param_3,param_4),
       iVar2 != 0)) goto LAB_000417c6;
  }
  iVar2 = 0;
  FUN_000416dc(local_24[0],param_3,param_4);
  fusion_ref_up(local_24[0] + 0x20,0);
  *param_5 = local_24[0];
LAB_000417c6:
  fusion_skirmish_dismiss(iVar1);
  return iVar2;
}
