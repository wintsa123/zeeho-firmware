// 功能：实现 PreLockBuffer3：执行同步、等待或加解锁操作；调用 DirectFB::ISurface_Real::PreLockBuffer3、fusion_skirmish_prevail、fusion_skirmish_dismiss、__aeabi_uidivmod、dfb_surface_buffer_find_allocation，使用字符串 "Core/SurfBuffer: Buffer allocation failed! "，并访问全局量 LAB_00041d5c，根据条件分支处理。
// 名称：PreLockBuffer3
// 地址：0x41cb8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::PreLockBuffer3(CoreSurfaceBufferRole, unsigned int, DFBSurfaceStereoEye,
   CoreSurfaceAccessorID, CoreSurfaceAccessFlags, bool, __DFB_CoreSurfaceAllocation**) */

int __thiscall
DirectFB::ISurface_Real::PreLockBuffer3
          (ISurface_Real *this,int param_2,int param_3,int param_4,undefined4 param_5,uint param_6,
          char param_7,int *param_8)

{
  bool bVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  int iVar4;
  int local_2c [2];

  iVar3 = *(int *)(this + 8);
  iVar4 = iVar3 + 0xac;
  iVar2 = fusion_skirmish_prevail(iVar4);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*(int *)(iVar3 + 0x1c8) < 1) {
    fusion_skirmish_dismiss(iVar4);
    return 0x192fa3b5;
  }
  if (param_4 == 1) {
    __aeabi_uidivmod(param_2 + param_3);
    iVar2 = *(int *)(iVar3 + (*(int *)(iVar3 + extraout_r1_00 * 4 + 0x1cc) + 0x66) * 4);
  }
  else {
    __aeabi_uidivmod(param_2 + param_3);
    iVar2 = *(int *)(iVar3 + (*(int *)(iVar3 + extraout_r1 * 4 + 0x1cc) + 0x6c) * 4);
  }
  if (((param_7 == '\0') && ((param_6 & 1) != 0)) && (*(int *)(iVar2 + 0xe0) == 0)) {
    fusion_skirmish_dismiss(iVar4);
    return 0x15f9a22c;
  }
  local_2c[0] = dfb_surface_buffer_find_allocation(iVar2,param_5,param_6,param_7);
  if (local_2c[0] == 0) {
    iVar2 = dfb_surface_pools_allocate(iVar2,param_5,param_6,local_2c);
    if (iVar2 != 0) {
      if ((iVar2 != 0x15f9a229 && iVar2 != 0x192fa3ad) && (-1 < *direct_config << 0x1c)) {
        direct_messages_derror(iVar2,"Core/SurfBuffer: Buffer allocation failed!\n");
      }
      goto LAB_00041d5c;
    }
    iVar2 = dfb_surface_allocation_update(local_2c[0],param_6);
    bVar1 = true;
    if (iVar2 == 0) goto LAB_00041d3e;
LAB_00041dc0:
    dfb_surface_allocation_decouple(local_2c[0]);
  }
  else {
    iVar2 = dfb_surface_allocation_update(local_2c[0],param_6);
    bVar1 = false;
    if (iVar2 != 0) goto LAB_00041d5c;
LAB_00041d3e:
    if (param_7 == '\0') {
      if ((param_6 & 2) == 0) {
        if ((param_6 & 1) != 0) {
          iVar2 = *(int *)(local_2c[0] + 200);
          iVar3 = *(int *)(iVar2 + 0x24) << 0x1d;
          goto joined_r0x00041dea;
        }
      }
      else {
        iVar2 = *(int *)(local_2c[0] + 200);
        iVar3 = *(int *)(iVar2 + 0x24) << 0x1c;
joined_r0x00041dea:
        if (-1 < iVar3) goto LAB_00041d4a;
      }
    }
    else {
      iVar2 = *(int *)(local_2c[0] + 200);
LAB_00041d4a:
      iVar2 = dfb_surface_pool_prelock(iVar2,local_2c[0],param_5,param_6);
      if (iVar2 != 0) {
        if (!bVar1) goto LAB_00041d5c;
        goto LAB_00041dc0;
      }
      FUN_000416dc(local_2c[0],param_5,param_6);
    }
    fusion_ref_up(local_2c[0] + 0x20,0);
    *param_8 = local_2c[0];
    iVar2 = 0;
  }
LAB_00041d5c:
  fusion_skirmish_dismiss(iVar4);
  return iVar2;
}
