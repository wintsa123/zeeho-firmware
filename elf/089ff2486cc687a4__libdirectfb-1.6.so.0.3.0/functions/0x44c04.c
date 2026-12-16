// 功能：实现 CoreWindowStackDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreWindowStackDispatch__Dispatch、Core_PushIdentity、IWindowStack_Real::RepaintAll、IWindowStack_Real::CursorEnable、dfb_core_get_surface，使用字符串 "%s: Looking up shape by ID %u failed! "，并访问全局量 PTR_…
// 名称：CoreWindowStackDispatch__Dispatch
// 地址：0x44c04
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreWindowStackDispatch__Dispatch(__DFB_CoreWindowStack*, unsigned long, int, void*,
   unsigned int, void*, unsigned int, unsigned int*) */

int DirectFB::CoreWindowStackDispatch__Dispatch
              (__DFB_CoreWindowStack *param_1,ulong param_2,int param_3,void *param_4,uint param_5,
              void *param_6,uint param_7,uint *param_8)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  __DFB_CoreSurface *local_30;
  undefined **local_2c;
  undefined4 local_28;
  __DFB_CoreWindowStack *local_24;

  Core_PushIdentity(param_2);
  local_28 = core_dfb;
  local_2c = &PTR_RepaintAll_000bdd64;
  local_24 = param_1;
  switch(param_3) {
  case 1:
    uVar1 = IWindowStack_Real::RepaintAll((IWindowStack_Real *)&local_2c);
    goto LAB_00044c72;
  case 2:
    uVar1 = IWindowStack_Real::CursorEnable((IWindowStack_Real *)&local_2c,*(bool *)param_4);
    break;
  case 3:
    iVar3 = dfb_core_get_surface(core_dfb,*(undefined4 *)param_4,&local_30);
    if (iVar3 == 0) {
      if (param_2 == 1) {
        uVar1 = IWindowStack_Real::CursorSetShape
                          ((IWindowStack_Real *)&local_2c,local_30,(DFBPoint *)((int)param_4 + 4));
LAB_00044d5e:
        *(undefined4 *)param_6 = uVar1;
        *param_8 = 4;
        if (local_30 == (__DFB_CoreSurface *)0x0) {
          iVar3 = 0;
          goto LAB_00044c5e;
        }
      }
      else {
        if ((*(ulong *)(local_30 + 0x18) != 0 && param_2 != *(ulong *)(local_30 + 0x18)) &&
           (param_2 != *(ulong *)(local_30 + 0x8c) && *(ulong *)(local_30 + 0x8c) != 0)) {
          fusion_ref_down(local_30 + 0x20,0);
          iVar3 = 0x192fa3af;
          goto LAB_00044dca;
        }
        uVar1 = IWindowStack_Real::CursorSetShape
                          ((IWindowStack_Real *)&local_2c,local_30,(DFBPoint *)((int)param_4 + 4));
LAB_00044d32:
        *(undefined4 *)param_6 = uVar1;
        *param_8 = 4;
      }
      fusion_ref_down(local_30 + 0x20,0);
      goto LAB_00044c5e;
    }
LAB_00044dca:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar3,"%s: Looking up shape by ID %u failed!\n",
                 "__CoreWindowStackDispatch__Dispatch",*(undefined4 *)param_4);
    }
    goto LAB_00044da4;
  case 4:
    uVar1 = IWindowStack_Real::CursorSetOpacity((uchar)&local_2c);
    break;
  case 5:
    uVar1 = IWindowStack_Real::CursorSetAcceleration
                      ((uint)&local_2c,*(uint *)param_4,*(uint *)((int)param_4 + 4));
LAB_00044c72:
    *(undefined4 *)param_6 = uVar1;
    *param_8 = 4;
    Core_PopIdentity();
    return 0;
  case 6:
    uVar1 = IWindowStack_Real::CursorWarp((IWindowStack_Real *)&local_2c,param_4);
    break;
  case 7:
    uVar1 = IWindowStack_Real::CursorGetPosition
                      ((IWindowStack_Real *)&local_2c,(DFBPoint *)((int)param_6 + 4));
    uVar2 = 0xc;
    goto LAB_00044c54;
  case 8:
    uVar1 = IWindowStack_Real::BackgroundSetMode(&local_2c,*(undefined4 *)param_4);
    break;
  case 9:
    iVar3 = dfb_core_get_surface(core_dfb,*(undefined4 *)param_4,&local_30);
    if (iVar3 == 0) {
      if (param_2 == 1) {
        uVar1 = IWindowStack_Real::BackgroundSetImage((__DFB_CoreSurface *)&local_2c);
        goto LAB_00044d5e;
      }
      if ((param_2 == *(ulong *)(local_30 + 0x18) || *(ulong *)(local_30 + 0x18) == 0) ||
         (*(ulong *)(local_30 + 0x8c) == 0 || param_2 == *(ulong *)(local_30 + 0x8c))) {
        uVar1 = IWindowStack_Real::BackgroundSetImage((__DFB_CoreSurface *)&local_2c);
        goto LAB_00044d32;
      }
      fusion_ref_down(local_30 + 0x20,0);
      iVar3 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar3,"%s: Looking up image by ID %u failed!\n",
                 "__CoreWindowStackDispatch__Dispatch",*(undefined4 *)param_4);
    }
LAB_00044da4:
    *(int *)param_6 = iVar3;
    goto LAB_00044c5e;
  case 10:
    uVar1 = IWindowStack_Real::BackgroundSetColor((DFBColor *)&local_2c);
    break;
  case 0xb:
    uVar1 = IWindowStack_Real::BackgroundSetColorIndex((int)&local_2c);
    break;
  default:
    iVar3 = 0x192fa3c4;
    goto LAB_00044c5e;
  }
  uVar2 = 4;
LAB_00044c54:
  iVar3 = 0;
  *(undefined4 *)param_6 = uVar1;
  *param_8 = uVar2;
LAB_00044c5e:
  Core_PopIdentity();
  return iVar3;
}
