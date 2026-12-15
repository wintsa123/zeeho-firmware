// 功能：实现 CoreWindowDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreWindowDispatch__Dispatch、Core_PushIdentity、IWindow_Real::Repaint、IWindow_Real::BeginUpdates、IWindow_Real::Restack，使用字符串 "%s: Looking up relative by ID %u failed! "，并访问全局量 PTR_Repaint_000bdc84，按多…
// 名称：CoreWindowDispatch__Dispatch
// 地址：0x43ad8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreWindowDispatch__Dispatch(__DFB_CoreWindow*, unsigned long, int, void*, unsigned
   int, void*, unsigned int, unsigned int*) */

int DirectFB::CoreWindowDispatch__Dispatch
              (__DFB_CoreWindow *param_1,ulong param_2,int param_3,void *param_4,uint param_5,
              void *param_6,uint param_7,uint *param_8)

{
  undefined4 uVar1;
  DFBRegion *pDVar2;
  uint uVar3;
  int iVar4;
  __DFB_CoreSurface *p_Var5;
  __DFB_CoreSurface *p_Var6;
  __DFB_CoreSurface *local_28;
  __DFB_CoreSurface *local_24;
  undefined4 local_20;
  __DFB_CoreWindow *local_1c;

  Core_PushIdentity(param_2);
  local_20 = core_dfb;
  local_24 = (__DFB_CoreSurface *)&PTR_Repaint_000bdc84;
  local_1c = param_1;
  switch(param_3) {
  case 1:
    uVar1 = IWindow_Real::Repaint
                      (&local_24,param_4,(int)param_4 + 0x10,*(undefined4 *)((int)param_4 + 0x20));
    goto LAB_00043bce;
  case 2:
    pDVar2 = (DFBRegion *)0x0;
    if (*(char *)param_4 != '\0') {
      pDVar2 = (DFBRegion *)((int)param_4 + 4);
    }
    uVar1 = IWindow_Real::BeginUpdates((IWindow_Real *)&local_24,pDVar2);
    goto LAB_00043bce;
  case 3:
    if (*(char *)param_4 == '\0') {
      uVar1 = IWindow_Real::Restack((__DFB_CoreWindow *)&local_24,0);
      break;
    }
    iVar4 = dfb_core_get_window(core_dfb,*(undefined4 *)((int)param_4 + 4),&local_28);
    p_Var6 = local_28;
    if (iVar4 == 0) {
      p_Var5 = (__DFB_CoreSurface *)0x0;
      if (*(ulong *)(local_28 + 0x8c) == 0) {
        if (*(char *)param_4 != '\0') {
          p_Var5 = local_28;
        }
      }
      else {
        if (param_2 != *(ulong *)(local_28 + 0x8c)) {
          fusion_ref_down(local_28 + 0x20,0);
          iVar4 = 0x192fa3af;
          goto LAB_00043efa;
        }
        if (*(char *)param_4 == '\0') {
        }
        else {
          p_Var5 = local_28;
        }
      }
      uVar1 = IWindow_Real::Restack((__DFB_CoreWindow *)&local_24,(int)p_Var5);
LAB_00043df0:
      *(undefined4 *)param_6 = uVar1;
      *param_8 = 4;
LAB_00043dfa:
      fusion_ref_down(p_Var6 + 0x20,0);
      goto LAB_00043b66;
    }
LAB_00043efa:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar4,"%s: Looking up relative by ID %u failed!\n","__CoreWindowDispatch__Dispatch"
                 ,*(undefined4 *)((int)param_4 + 4));
    }
    goto LAB_00043d84;
  case 4:
    iVar4 = 0;
    if (*(char *)((int)param_4 + 0xb0) != '\0') {
      iVar4 = (int)param_4 + 0xb4;
    }
    uVar1 = IWindow_Real::SetConfig
                      ((IWindow_Real *)&local_24,param_4,iVar4,*(undefined4 *)((int)param_4 + 0xa8),
                       *(undefined4 *)((int)param_4 + 0xac));
    break;
  case 5:
    iVar4 = dfb_core_get_window(core_dfb,*(undefined4 *)param_4,&local_28);
    p_Var6 = local_28;
    if (iVar4 == 0) {
      if ((*(ulong *)(local_28 + 0x8c) == 0) || (param_2 == *(ulong *)(local_28 + 0x8c))) {
        uVar1 = IWindow_Real::Bind((__DFB_CoreWindow *)&local_24,(int)local_28,
                                   *(int *)((int)param_4 + 4));
LAB_00043cd8:
        *(undefined4 *)param_6 = uVar1;
        *param_8 = 4;
        fusion_ref_down(p_Var6 + 0x20,0);
        goto LAB_00043b66;
      }
      fusion_ref_down(local_28 + 0x20,0);
      iVar4 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar4,"%s: Looking up source by ID %u failed!\n","__CoreWindowDispatch__Dispatch",
                 *(undefined4 *)param_4);
    }
    goto LAB_00043d84;
  case 6:
    iVar4 = dfb_core_get_window(core_dfb,*(undefined4 *)param_4,&local_28);
    p_Var6 = local_28;
    if (iVar4 == 0) {
      if ((*(ulong *)(local_28 + 0x8c) == 0) || (param_2 == *(ulong *)(local_28 + 0x8c))) {
        uVar1 = IWindow_Real::Unbind((__DFB_CoreWindow *)&local_24);
        goto LAB_00043cd8;
      }
      fusion_ref_down(local_28 + 0x20,0);
      iVar4 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar4,"%s: Looking up source by ID %u failed!\n","__CoreWindowDispatch__Dispatch",
                 *(undefined4 *)param_4);
    }
    goto LAB_00043d84;
  case 7:
    uVar1 = IWindow_Real::RequestFocus((IWindow_Real *)&local_24);
    break;
  case 8:
    uVar1 = IWindow_Real::ChangeGrab
                      (&local_24,*(undefined4 *)param_4,*(undefined1 *)((int)param_4 + 4));
    break;
  case 9:
    uVar1 = IWindow_Real::GrabKey
                      (&local_24,*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
    break;
  case 10:
    uVar1 = IWindow_Real::UngrabKey
                      (&local_24,*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
    break;
  case 0xb:
    uVar1 = IWindow_Real::Move((IWindow_Real *)&local_24,*(int *)param_4,*(int *)((int)param_4 + 4))
    ;
    break;
  case 0xc:
    uVar1 = IWindow_Real::MoveTo
                      ((IWindow_Real *)&local_24,*(int *)param_4,*(int *)((int)param_4 + 4));
    break;
  case 0xd:
    uVar1 = IWindow_Real::Resize
                      ((IWindow_Real *)&local_24,*(int *)param_4,*(int *)((int)param_4 + 4));
    break;
  case 0xe:
    uVar1 = IWindow_Real::Destroy((IWindow_Real *)&local_24);
    break;
  case 0xf:
    uVar1 = IWindow_Real::SetCursorPosition
                      ((IWindow_Real *)&local_24,*(int *)param_4,*(int *)((int)param_4 + 4));
    break;
  case 0x10:
    uVar1 = IWindow_Real::ChangeEvents
                      (&local_24,*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
    break;
  case 0x11:
    uVar1 = IWindow_Real::ChangeOptions
                      (&local_24,*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
    break;
  case 0x12:
    uVar1 = IWindow_Real::SetColor((IWindow_Real *)&local_24,param_4);
    goto LAB_00043bce;
  case 0x13:
    uVar1 = IWindow_Real::SetColorKey((uint)&local_24);
    goto LAB_00043bce;
  case 0x14:
    uVar1 = IWindow_Real::SetOpaque((DFBRegion *)&local_24);
    goto LAB_00043bce;
  case 0x15:
    uVar1 = IWindow_Real::SetOpacity((uchar)&local_24);
    goto LAB_00043bce;
  case 0x16:
    uVar1 = IWindow_Real::SetStacking(&local_24,*(undefined4 *)param_4);
    goto LAB_00043bce;
  case 0x17:
    uVar1 = IWindow_Real::SetBounds((IWindow_Real *)&local_24,param_4);
    goto LAB_00043bce;
  case 0x18:
    iVar4 = 0;
    if (*(char *)((int)param_4 + 8) != '\0') {
      iVar4 = (int)param_4 + 0xc;
    }
    uVar1 = IWindow_Real::SetKeySelection
                      (&local_24,*(undefined4 *)param_4,iVar4,*(undefined4 *)((int)param_4 + 4));
    goto LAB_00043bce;
  case 0x19:
    uVar1 = IWindow_Real::SetRotation((int)&local_24);
LAB_00043bce:
    uVar3 = 4;
LAB_00043b5c:
    iVar4 = 0;
    *(undefined4 *)param_6 = uVar1;
    *param_8 = uVar3;
LAB_00043b66:
    Core_PopIdentity();
    return iVar4;
  case 0x1a:
    local_28 = (__DFB_CoreSurface *)0x0;
    iVar4 = IWindow_Real::GetSurface(&local_24);
    p_Var6 = local_28;
    *(int *)param_6 = iVar4;
    if (iVar4 == 0) {
      p_Var5 = local_28 + 0x20;
      uVar1 = *(undefined4 *)(local_28 + 0x80);
      *(undefined4 *)((int)param_6 + 4) = *(undefined4 *)(local_28 + 0x14);
      fusion_reactor_add_permissions(uVar1,param_2,3);
      fusion_ref_add_permissions(p_Var5,param_2,0x41);
      fusion_call_add_permissions(p_Var6 + 0x20c,param_2,1);
      if (((*(int *)(p_Var6 + 0x8c) == 0) && (-1 < *(int *)(p_Var6 + 0x168) << 0x1f)) &&
         (-1 < *(int *)(p_Var6 + 0xe0) << 0xb)) {
        *(ulong *)(p_Var6 + 0x8c) = param_2;
      }
      fusion_ref_throw(p_Var5,param_2);
      *(__DFB_CoreSurface **)((int)param_6 + 8) = local_28;
    }
    iVar4 = 0;
    *param_8 = 0xc;
    goto LAB_00043b66;
  case 0x1b:
    if (*(char *)param_4 == '\0') {
      uVar1 = IWindow_Real::SetCursorShape
                        ((IWindow_Real *)&local_24,(__DFB_CoreSurface *)0x0,
                         (DFBPoint *)((int)param_4 + 8));
      break;
    }
    iVar4 = dfb_core_get_surface(core_dfb,*(undefined4 *)((int)param_4 + 4),&local_28);
    p_Var6 = local_28;
    if (iVar4 == 0) {
      if (param_2 != 1) {
        if ((*(ulong *)(local_28 + 0x18) != 0 && param_2 != *(ulong *)(local_28 + 0x18)) &&
           (param_2 != *(ulong *)(local_28 + 0x8c) && *(ulong *)(local_28 + 0x8c) != 0)) {
          fusion_ref_down(local_28 + 0x20,0);
          iVar4 = 0x192fa3af;
          goto LAB_00043ec8;
        }
        p_Var5 = (__DFB_CoreSurface *)0x0;
        if (*(char *)param_4 != '\0') {
          p_Var5 = local_28;
        }
        uVar1 = IWindow_Real::SetCursorShape
                          ((IWindow_Real *)&local_24,p_Var5,(DFBPoint *)((int)param_4 + 8));
        goto LAB_00043df0;
      }
      p_Var5 = local_28;
      if (*(char *)param_4 == '\0') {
        p_Var5 = (__DFB_CoreSurface *)0x0;
      }
      uVar1 = IWindow_Real::SetCursorShape
                        ((IWindow_Real *)&local_24,p_Var5,(DFBPoint *)((int)param_4 + 8));
      *(undefined4 *)param_6 = uVar1;
      *param_8 = 4;
      if (p_Var6 == (__DFB_CoreSurface *)0x0) goto LAB_00043b66;
      goto LAB_00043dfa;
    }
LAB_00043ec8:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar4,"%s: Looking up shape by ID %u failed!\n","__CoreWindowDispatch__Dispatch",
                 *(undefined4 *)((int)param_4 + 4));
    }
LAB_00043d84:
    *(int *)param_6 = iVar4;
    goto LAB_00043b66;
  case 0x1c:
    uVar1 = IWindow_Real::AllowFocus((IWindow_Real *)&local_24);
    break;
  case 0x1d:
    uVar1 = IWindow_Real::GetInsets((IWindow_Real *)&local_24,(DFBInsets *)((int)param_6 + 4));
    uVar3 = 0x14;
    goto LAB_00043b5c;
  default:
    iVar4 = 0x192fa3c4;
    goto LAB_00043b66;
  }
  *(undefined4 *)param_6 = uVar1;
  *param_8 = 4;
  Core_PopIdentity();
  return 0;
}
