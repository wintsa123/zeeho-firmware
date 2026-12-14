// 功能：实现 CoreLayerContextDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreLayerContextDispatch__Dispatch、Core_PushIdentity、ILayerContext_Real::GetPrimaryRegion、fusion_reactor_add_permissions、fusion_ref_add_permissions，操作全局量 PTR_GetPrimaryRegion_000bd958、LAB_0003…
// 名称：CoreLayerContextDispatch__Dispatch
// 地址：0x3e8ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreLayerContextDispatch__Dispatch(__DFB_CoreLayerContext*, unsigned long, int, void*,
   unsigned int, void*, unsigned int, unsigned int*) */

undefined4
DirectFB::CoreLayerContextDispatch__Dispatch
          (__DFB_CoreLayerContext *param_1,ulong param_2,int param_3,void *param_4,uint param_5,
          void *param_6,uint param_7,uint *param_8)

{
  __DFB_CoreWindow *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  __DFB_CoreWindow *p_Var5;
  __DFB_CoreWindow *local_30;
  undefined **local_2c;
  undefined4 local_28;
  __DFB_CoreLayerContext *local_24;

  Core_PushIdentity(param_2);
  local_28 = core_dfb;
  local_2c = &PTR_GetPrimaryRegion_000bd958;
  local_24 = param_1;
  switch(param_3) {
  case 1:
    local_30 = (__DFB_CoreWindow *)0x0;
    iVar2 = ILayerContext_Real::GetPrimaryRegion
                      (SUB41(&local_2c,0),(__DFB_CoreLayerRegion **)(uint)*(byte *)param_4);
    p_Var1 = local_30;
    *(int *)param_6 = iVar2;
    if (iVar2 != 0) goto LAB_0003e926;
    p_Var5 = local_30 + 0x20;
    uVar4 = *(undefined4 *)(local_30 + 0x80);
    *(undefined4 *)((int)param_6 + 4) = *(undefined4 *)(local_30 + 0x14);
    fusion_reactor_add_permissions(uVar4,param_2,1);
    fusion_ref_add_permissions(p_Var5,param_2,0x41);
    fusion_call_add_permissions(p_Var1 + 0x154,param_2,1);
    goto LAB_0003e97a;
  case 2:
    uVar4 = 0;
    uVar3 = ILayerContext_Real::TestConfiguration((DFBDisplayLayerConfig *)&local_2c,param_4);
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 8;
    goto LAB_0003e99c;
  case 3:
    uVar4 = ILayerContext_Real::SetConfiguration((DFBDisplayLayerConfig *)&local_2c);
    break;
  case 4:
    uVar4 = ILayerContext_Real::SetSrcColorKey((ILayerContext_Real *)&local_2c,param_4);
    break;
  case 5:
    uVar4 = ILayerContext_Real::SetDstColorKey((ILayerContext_Real *)&local_2c,param_4);
    break;
  case 6:
    uVar4 = ILayerContext_Real::SetSourceRectangle((DFBRectangle *)&local_2c);
    break;
  case 7:
    uVar4 = ILayerContext_Real::SetScreenLocation((DFBLocation *)&local_2c);
    break;
  case 8:
    uVar4 = ILayerContext_Real::SetScreenRectangle((DFBRectangle *)&local_2c);
    break;
  case 9:
    uVar4 = ILayerContext_Real::SetScreenPosition((ILayerContext_Real *)&local_2c,param_4);
    break;
  case 10:
    uVar4 = ILayerContext_Real::SetOpacity((uchar)&local_2c);
    break;
  case 0xb:
    uVar4 = ILayerContext_Real::SetRotation((int)&local_2c);
    break;
  case 0xc:
    uVar4 = ILayerContext_Real::SetColorAdjustment((DFBColorAdjustment *)&local_2c);
    break;
  case 0xd:
    uVar4 = 0;
    uVar3 = ILayerContext_Real::SetStereoDepth(SUB41(&local_2c,0),(uint)*(byte *)param_4);
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 4;
    goto LAB_0003e99c;
  case 0xe:
    uVar4 = ILayerContext_Real::SetFieldParity((uint)&local_2c);
    break;
  case 0xf:
    uVar3 = ILayerContext_Real::SetClipRegions
                      ((DFBRegion *)&local_2c,(int)param_4 + 8,SUB41(*(undefined4 *)param_4,0));
    uVar4 = 0;
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 4;
    goto LAB_0003e99c;
  case 0x10:
    local_30 = (__DFB_CoreWindow *)0x0;
    iVar2 = ILayerContext_Real::CreateWindow((ILayerContext_Real *)&local_2c,param_4,&local_30);
    *(int *)param_6 = iVar2;
    goto joined_r0x0003e922;
  case 0x11:
    local_30 = (__DFB_CoreWindow *)0x0;
    iVar2 = ILayerContext_Real::FindWindow
                      ((ILayerContext_Real *)&local_2c,*(uint *)param_4,&local_30);
    *(int *)param_6 = iVar2;
    if (iVar2 != 0) goto LAB_0003e926;
    goto LAB_0003ea70;
  case 0x12:
    local_30 = (__DFB_CoreWindow *)0x0;
    iVar2 = ILayerContext_Real::FindWindowByResourceID
                      (ZEXT48(&local_2c),*(__DFB_CoreWindow ***)param_4);
    *(int *)param_6 = iVar2;
joined_r0x0003e922:
    if (iVar2 == 0) {
LAB_0003ea70:
      p_Var1 = local_30;
      p_Var5 = local_30 + 0x20;
      uVar4 = *(undefined4 *)(local_30 + 0x80);
      *(undefined4 *)((int)param_6 + 4) = *(undefined4 *)(local_30 + 0x14);
      fusion_reactor_add_permissions(uVar4,param_2,3);
      fusion_ref_add_permissions(p_Var5,param_2,0x41);
      fusion_call_add_permissions(p_Var1 + 0x1c8,param_2,1);
      if (*(int *)(p_Var1 + 0x8c) == 0) {
        *(ulong *)(p_Var1 + 0x8c) = param_2;
      }
LAB_0003e97a:
      fusion_ref_throw(p_Var5,param_2);
      *(__DFB_CoreWindow **)((int)param_6 + 8) = local_30;
    }
LAB_0003e926:
    *param_8 = 0xc;
    Core_PopIdentity();
    return 0;
  default:
    uVar4 = 0x192fa3c4;
LAB_0003e99c:
    Core_PopIdentity();
    return uVar4;
  }
  *(undefined4 *)param_6 = uVar4;
  *param_8 = 4;
  Core_PopIdentity();
  return 0;
}
