// 功能：实现 CoreSurfaceDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreSurfaceDispatch__Dispatch、Core_PushIdentity、ISurface_Real::SetConfig、ISurface_Real::Flip、ISurface_Real::GetPalette，使用字符串 "%s: Looking up palette by ID %u failed! "，并访问全局量 PTR_SetConfig_000bdb54…
// 名称：CoreSurfaceDispatch__Dispatch
// 地址：0x41200
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreSurfaceDispatch__Dispatch(__DFB_CoreSurface*, unsigned long, int, void*, unsigned
   int, void*, unsigned int, unsigned int*) */

int DirectFB::CoreSurfaceDispatch__Dispatch
              (__DFB_CoreSurface *param_1,ulong param_2,int param_3,void *param_4,uint param_5,
              void *param_6,uint param_7,uint *param_8)

{
  __DFB_CoreSurfaceAllocation *p_Var1;
  __DFB_CoreSurfaceBuffer *p_Var2;
  undefined4 uVar3;
  __DFB_CoreSurfaceClient *p_Var4;
  int iVar5;
  __DFB_CoreSurfaceClient *p_Var6;
  int iVar7;
  __DFB_CoreSurfaceClient *p_Var8;
  __DFB_CoreSurfaceAllocation *local_34;
  __DFB_CoreSurfaceClient *local_30;
  _CorePalette *local_2c;
  undefined4 local_28;
  __DFB_CoreSurface *local_24;

  Core_PushIdentity(param_2);
  local_28 = core_dfb;
  local_2c = (_CorePalette *)&PTR_SetConfig_000bdb54;
  local_24 = param_1;
  switch(param_3) {
  case 1:
    uVar3 = ISurface_Real::SetConfig((CoreSurfaceConfig *)&local_2c);
    break;
  case 2:
    uVar3 = ISurface_Real::Flip((ISurface_Real *)&local_2c,*(bool *)param_4);
    break;
  case 3:
    local_30 = (__DFB_CoreSurfaceClient *)0x0;
    iVar7 = ISurface_Real::GetPalette(&local_2c);
    p_Var6 = local_30;
    *(int *)param_6 = iVar7;
    if (iVar7 != 0) goto LAB_000412a6;
    p_Var8 = local_30 + 0x20;
    uVar3 = *(undefined4 *)(local_30 + 0x80);
    *(undefined4 *)((int)param_6 + 4) = *(undefined4 *)(local_30 + 0x14);
    fusion_reactor_add_permissions(uVar3,param_2,1);
    fusion_ref_add_permissions(p_Var8,param_2,0x41);
    p_Var4 = p_Var6 + 200;
    goto LAB_000415d2;
  case 4:
    iVar7 = dfb_core_get_palette(core_dfb,*(undefined4 *)param_4,&local_30);
    if (iVar7 == 0) {
      if ((*(ulong *)(local_30 + 0x8c) == 0) || (param_2 == *(ulong *)(local_30 + 0x8c))) {
        uVar3 = ISurface_Real::SetPalette((_CorePalette *)&local_2c);
        *(undefined4 *)param_6 = uVar3;
        *param_8 = 4;
        fusion_ref_down((__DFB_CoreSurfaceBuffer *)(local_30 + 0x20),0);
        iVar7 = 0;
        goto LAB_00041284;
      }
      fusion_ref_down((__DFB_CoreSurfaceBuffer *)(local_30 + 0x20),0);
      iVar7 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar7,"%s: Looking up palette by ID %u failed!\n","__CoreSurfaceDispatch__Dispatch"
                 ,*(undefined4 *)param_4);
    }
    goto LAB_0004150c;
  case 5:
    iVar7 = 0;
    uVar3 = ISurface_Real::SetAlphaRamp
                      ((uchar)&local_2c,*(uchar *)param_4,*(uchar *)((int)param_4 + 1),
                       *(uchar *)((int)param_4 + 2));
    *(undefined4 *)param_6 = uVar3;
    *param_8 = 4;
    goto LAB_00041284;
  case 6:
    uVar3 = ISurface_Real::SetField((int)&local_2c);
    break;
  case 7:
    local_34 = (__DFB_CoreSurfaceAllocation *)0x0;
    iVar7 = dfb_core_get_surface_buffer(core_dfb,*(undefined4 *)param_4,&local_30);
    if (iVar7 == 0) {
      if ((*(ulong *)(local_30 + 0x8c) == 0) || (param_2 == *(ulong *)(local_30 + 0x8c))) {
        iVar7 = ISurface_Real::PreLockBuffer
                          ((ISurface_Real *)&local_2c,local_30,*(undefined4 *)((int)param_4 + 4),
                           *(undefined4 *)((int)param_4 + 8),&local_34);
        *(int *)param_6 = iVar7;
        p_Var1 = local_34;
        p_Var2 = (__DFB_CoreSurfaceBuffer *)local_30;
joined_r0x00041470:
        local_34 = p_Var1;
        if (iVar7 == 0) {
          uVar3 = *(undefined4 *)(p_Var1 + 0x80);
          *(undefined4 *)((int)param_6 + 4) = *(undefined4 *)(p_Var1 + 0x14);
          fusion_reactor_add_permissions(uVar3,param_2,1);
          fusion_ref_add_permissions(p_Var1 + 0x20,param_2,0x41);
          if (*(int *)(p_Var1 + 0x8c) == 0) {
            *(ulong *)(p_Var1 + 0x8c) = param_2;
          }
          fusion_ref_throw(p_Var1 + 0x20,param_2);
          *(__DFB_CoreSurfaceAllocation **)((int)param_6 + 8) = local_34;
        }
        iVar7 = 0;
        *param_8 = 0xc;
        fusion_ref_down(p_Var2 + 0x20,0);
        goto LAB_00041284;
      }
      fusion_ref_down((__DFB_CoreSurfaceBuffer *)(local_30 + 0x20),0);
      iVar7 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar7,"%s: Looking up buffer by ID %u failed!\n","__CoreSurfaceDispatch__Dispatch",
                 *(undefined4 *)param_4);
    }
    goto LAB_0004150c;
  case 8:
    local_30 = (__DFB_CoreSurfaceClient *)0x0;
    iVar7 = ISurface_Real::PreLockBuffer2
                      ((ISurface_Real *)&local_2c,*(undefined4 *)param_4,
                       *(undefined4 *)((int)param_4 + 4),*(undefined4 *)((int)param_4 + 8),
                       *(undefined4 *)((int)param_4 + 0xc),*(undefined1 *)((int)param_4 + 0x10),
                       &local_30);
    *(int *)param_6 = iVar7;
    p_Var6 = local_30;
    goto joined_r0x000414aa;
  case 9:
    local_34 = (__DFB_CoreSurfaceAllocation *)0x0;
    iVar7 = dfb_core_get_surface_buffer(core_dfb,*(undefined4 *)param_4,&local_30);
    if (iVar7 == 0) {
      if ((*(ulong *)(local_30 + 0x8c) == 0) || (param_2 == *(ulong *)(local_30 + 0x8c))) {
        iVar7 = ISurface_Real::PreReadBuffer
                          ((ISurface_Real *)&local_2c,(__DFB_CoreSurfaceBuffer *)local_30,
                           (DFBRectangle *)((int)param_4 + 4),&local_34);
        *(int *)param_6 = iVar7;
        p_Var1 = local_34;
        p_Var2 = (__DFB_CoreSurfaceBuffer *)local_30;
        goto joined_r0x00041470;
      }
      fusion_ref_down((__DFB_CoreSurfaceBuffer *)(local_30 + 0x20),0);
      iVar7 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar7,"%s: Looking up buffer by ID %u failed!\n","__CoreSurfaceDispatch__Dispatch",
                 *(undefined4 *)param_4);
    }
LAB_0004150c:
    *(int *)param_6 = iVar7;
    Core_PopIdentity();
    return iVar7;
  case 10:
    local_34 = (__DFB_CoreSurfaceAllocation *)0x0;
    iVar7 = dfb_core_get_surface_buffer(core_dfb,*(undefined4 *)param_4,&local_30);
    if (iVar7 == 0) {
      if ((*(ulong *)(local_30 + 0x8c) == 0) || (param_2 == *(ulong *)(local_30 + 0x8c))) {
        iVar7 = ISurface_Real::PreWriteBuffer
                          ((ISurface_Real *)&local_2c,(__DFB_CoreSurfaceBuffer *)local_30,
                           (DFBRectangle *)((int)param_4 + 4),&local_34);
        *(int *)param_6 = iVar7;
        p_Var1 = local_34;
        p_Var2 = (__DFB_CoreSurfaceBuffer *)local_30;
        goto joined_r0x00041470;
      }
      fusion_ref_down((__DFB_CoreSurfaceBuffer *)(local_30 + 0x20),0);
      iVar7 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar7,"%s: Looking up buffer by ID %u failed!\n","__CoreSurfaceDispatch__Dispatch",
                 *(undefined4 *)param_4);
    }
    goto LAB_0004150c;
  case 0xb:
    local_30 = (__DFB_CoreSurfaceClient *)0x0;
    iVar7 = ISurface_Real::PreLockBuffer3
                      ((ISurface_Real *)&local_2c,*(undefined4 *)param_4,
                       *(undefined4 *)((int)param_4 + 4),*(undefined4 *)((int)param_4 + 8),
                       *(undefined4 *)((int)param_4 + 0xc),*(undefined4 *)((int)param_4 + 0x10),
                       *(undefined1 *)((int)param_4 + 0x14),&local_30);
    *(int *)param_6 = iVar7;
    p_Var6 = local_30;
joined_r0x000414aa:
    local_30 = p_Var6;
    if (iVar7 != 0) goto LAB_000412a6;
    p_Var8 = p_Var6 + 0x20;
    uVar3 = *(undefined4 *)(p_Var6 + 0x80);
    *(undefined4 *)((int)param_6 + 4) = *(undefined4 *)(p_Var6 + 0x14);
    fusion_reactor_add_permissions(uVar3,param_2,1);
    fusion_ref_add_permissions(p_Var8,param_2,0x41);
    iVar7 = *(int *)(p_Var6 + 0x8c);
    goto joined_r0x000413b4;
  case 0xc:
    local_30 = (__DFB_CoreSurfaceClient *)0x0;
    iVar7 = ISurface_Real::CreateClient((ISurface_Real *)&local_2c,&local_30);
    p_Var6 = local_30;
    *(int *)param_6 = iVar7;
    if (iVar7 != 0) goto LAB_000412a6;
    p_Var8 = local_30 + 0x20;
    uVar3 = *(undefined4 *)(local_30 + 0x80);
    *(undefined4 *)((int)param_6 + 4) = *(undefined4 *)(local_30 + 0x14);
    fusion_reactor_add_permissions(uVar3,param_2,1);
    fusion_ref_add_permissions(p_Var8,param_2,0x41);
    p_Var4 = p_Var6 + 0xb0;
LAB_000415d2:
    fusion_call_add_permissions(p_Var4,param_2,1);
    iVar7 = *(int *)(p_Var6 + 0x8c);
joined_r0x000413b4:
    if (iVar7 == 0) {
      *(ulong *)(p_Var6 + 0x8c) = param_2;
    }
    fusion_ref_throw(p_Var8,param_2);
    *(__DFB_CoreSurfaceClient **)((int)param_6 + 8) = local_30;
LAB_000412a6:
    *param_8 = 0xc;
    Core_PopIdentity();
    return 0;
  case 0xd:
    iVar7 = 0;
    if (*(char *)((int)param_4 + 4) != '\0') {
      iVar7 = (int)param_4 + 8;
    }
    iVar5 = 0;
    if (*(char *)((int)param_4 + 0x18) != '\0') {
      iVar5 = (int)param_4 + 0x1c;
    }
    uVar3 = ISurface_Real::BackToFrontCopy(&local_2c,*(undefined4 *)param_4,iVar7,iVar5);
    break;
  default:
    iVar7 = 0x192fa3c4;
    goto LAB_00041284;
  }
  iVar7 = 0;
  *(undefined4 *)param_6 = uVar3;
  *param_8 = 4;
LAB_00041284:
  Core_PopIdentity();
  return iVar7;
}
