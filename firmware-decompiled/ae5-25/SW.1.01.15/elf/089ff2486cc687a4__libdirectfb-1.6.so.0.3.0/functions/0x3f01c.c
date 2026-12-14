// 功能：实现 CoreLayerRegionDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreLayerRegionDispatch__Dispatch、Core_PushIdentity、ILayerRegion_Real::FlipUpdate、Core_PopIdentity、ILayerRegion_Real::FlipUpdateStereo，操作全局量 PTR_GetSurface_000bd9ec，根据条件分支处理，读写参数对象字段。
// 名称：CoreLayerRegionDispatch__Dispatch
// 地址：0x3f01c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreLayerRegionDispatch__Dispatch(__DFB_CoreLayerRegion*, unsigned long, int, void*,
   unsigned int, void*, unsigned int, unsigned int*) */

undefined4
DirectFB::CoreLayerRegionDispatch__Dispatch
          (__DFB_CoreLayerRegion *param_1,ulong param_2,int param_3,void *param_4,uint param_5,
          void *param_6,uint param_7,uint *param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  __DFB_CoreSurface *local_24;
  undefined4 local_20;
  __DFB_CoreLayerRegion *local_1c;

  Core_PushIdentity(param_2);
  local_20 = core_dfb;
  local_24 = (__DFB_CoreSurface *)&PTR_GetSurface_000bd9ec;
  local_1c = param_1;
  if (param_3 == 2) {
    iVar1 = 0;
    if (*(char *)param_4 != '\0') {
      iVar1 = (int)param_4 + 4;
    }
    uVar2 = ILayerRegion_Real::FlipUpdate(&local_24,iVar1,*(undefined4 *)((int)param_4 + 0x14));
    *(undefined4 *)param_6 = uVar2;
    *param_8 = 4;
    Core_PopIdentity();
    return 0;
  }
  if (param_3 == 3) {
    iVar1 = 0;
    if (*(char *)param_4 != '\0') {
      iVar1 = (int)param_4 + 4;
    }
    iVar3 = 0;
    if (*(char *)((int)param_4 + 0x14) != '\0') {
      iVar3 = (int)param_4 + 0x18;
    }
    uVar2 = ILayerRegion_Real::FlipUpdateStereo
                      (&local_24,iVar1,iVar3,*(undefined4 *)((int)param_4 + 0x28));
    *(undefined4 *)param_6 = uVar2;
    *param_8 = 4;
    Core_PopIdentity();
    return 0;
  }
  if (param_3 != 1) {
    Core_PopIdentity();
    return 0x192fa3c4;
  }
  iVar1 = ILayerRegion_Real::GetSurface(&local_24);
  *(int *)param_6 = iVar1;
  uVar2 = uRam00000080;
  if (iVar1 == 0) {
    *(undefined4 *)((int)param_6 + 4) = uRam00000014;
    fusion_reactor_add_permissions(uVar2,param_2,3);
    fusion_ref_add_permissions(0x20,param_2,0x41);
    fusion_call_add_permissions(0x20c,param_2,1);
    if (((uRam0000008c == 0) && (-1 < iRam00000168 << 0x1f)) && (-1 < iRam000000e0 << 0xb)) {
      uRam0000008c = param_2;
    }
    fusion_ref_throw(0x20,param_2);
    *(undefined4 *)((int)param_6 + 8) = 0;
  }
  *param_8 = 0xc;
  Core_PopIdentity();
  return 0;
}
