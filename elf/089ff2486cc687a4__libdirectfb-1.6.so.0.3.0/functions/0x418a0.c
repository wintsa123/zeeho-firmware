// 功能：实现 PreLockBuffer2：执行同步、等待或加解锁操作；调用 DirectFB::ISurface_Real::PreLockBuffer2、fusion_skirmish_prevail、fusion_skirmish_dismiss、__aeabi_uidivmod、dfb_surface_buffer_find_allocation，使用字符串 "Core/SurfBuffer: Buffer allocation failed! "，并访问全局量 LAB_00041948，根据条件分支处理。
// 名称：PreLockBuffer2
// 地址：0x418a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ISurface_Real::PreLockBuffer2(CoreSurfaceBufferRole, DFBSurfaceStereoEye,
   CoreSurfaceAccessorID, CoreSurfaceAccessFlags, bool, __DFB_CoreSurfaceAllocation**) */

int __thiscall
DirectFB::ISurface_Real::PreLockBuffer2
          (ISurface_Real *this,int param_2,int param_3,undefined4 param_4,uint param_5,char param_6,
          int *param_7)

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
  if (*(int *)(iVar3 + 200) << 0x1f < 0) {
    fusion_skirmish_dismiss(iVar4);
    return 0x192fa3bd;
  }
  if (*(int *)(iVar3 + 0x1c8) < 1) {
    fusion_skirmish_dismiss(iVar4);
    return 0x192fa3b5;
  }
  param_2 = *(int *)(iVar3 + 0x1e4) + param_2;
  if (param_3 == 1) {
    __aeabi_uidivmod(param_2);
    iVar2 = *(int *)(iVar3 + (*(int *)(iVar3 + extraout_r1_00 * 4 + 0x1cc) + 0x66) * 4);
  }
  else {
    __aeabi_uidivmod(param_2);
    iVar2 = *(int *)(iVar3 + (*(int *)(iVar3 + extraout_r1 * 4 + 0x1cc) + 0x6c) * 4);
  }
  if (((param_6 == '\0') && ((param_5 & 1) != 0)) && (*(int *)(iVar2 + 0xe0) == 0)) {
    fusion_skirmish_dismiss(iVar4);
    return 0x15f9a22c;
  }
  local_2c[0] = dfb_surface_buffer_find_allocation(iVar2,param_4,param_5,param_6);
  if (local_2c[0] == 0) {
    iVar2 = dfb_surface_pools_allocate(iVar2,param_4,param_5,local_2c);
    if (iVar2 != 0) {
      if ((iVar2 != 0x15f9a229 && iVar2 != 0x192fa3ad) && (-1 < *direct_config << 0x1c)) {
        direct_messages_derror(iVar2,"Core/SurfBuffer: Buffer allocation failed!\n");
      }
      goto LAB_00041948;
    }
    iVar2 = dfb_surface_allocation_update(local_2c[0],param_5);
    bVar1 = true;
    if (iVar2 == 0) goto LAB_00041928;
LAB_000419c4:
    dfb_surface_allocation_decouple(local_2c[0]);
  }
  else {
    iVar2 = dfb_surface_allocation_update(local_2c[0],param_5);
    bVar1 = false;
    if (iVar2 != 0) goto LAB_00041948;
LAB_00041928:
    if (param_6 == '\0') {
      if ((param_5 & 2) == 0) {
        if ((param_5 & 1) != 0) {
          iVar2 = *(int *)(local_2c[0] + 200);
          iVar3 = *(int *)(iVar2 + 0x24) << 0x1d;
          goto joined_r0x000419fe;
        }
      }
      else {
        iVar2 = *(int *)(local_2c[0] + 200);
        iVar3 = *(int *)(iVar2 + 0x24) << 0x1c;
joined_r0x000419fe:
        if (-1 < iVar3) goto LAB_00041934;
      }
    }
    else {
      iVar2 = *(int *)(local_2c[0] + 200);
LAB_00041934:
      iVar2 = dfb_surface_pool_prelock(iVar2,local_2c[0],param_4,param_5);
      if (iVar2 != 0) {
        if (!bVar1) goto LAB_00041948;
        goto LAB_000419c4;
      }
      FUN_000416dc(local_2c[0],param_4,param_5);
    }
    fusion_ref_up(local_2c[0] + 0x20,0);
    *param_7 = local_2c[0];
    iVar2 = 0;
  }
LAB_00041948:
  fusion_skirmish_dismiss(iVar4);
  return iVar2;
}
