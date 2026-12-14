// 功能：实现 CoreLayerDispatch__Dispatch：解析输入并执行相应处理流程；调用 DirectFB::CoreLayerDispatch__Dispatch、Core_PushIdentity、ILayer_Real::CreateContext、ILayer_Real::GetPrimaryContext、fusion_reactor_add_permissions，使用字符串 "%s: Looking up context by ID %u failed! "，并访问全局量 PTR_Crea…
// 名称：CoreLayerDispatch__Dispatch
// 地址：0x3d528
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::CoreLayerDispatch__Dispatch(__DFB_CoreLayer*, unsigned long, int, void*, unsigned int,
   void*, unsigned int, unsigned int*) */

int DirectFB::CoreLayerDispatch__Dispatch
              (__DFB_CoreLayer *param_1,ulong param_2,int param_3,void *param_4,uint param_5,
              void *param_6,uint param_7,uint *param_8)

{
  __DFB_CoreLayerContext *p_Var1;
  undefined4 uVar2;
  int iVar3;
  __DFB_CoreLayerContext *local_30;
  undefined **local_2c;
  undefined4 local_28;
  __DFB_CoreLayer *local_24;

  Core_PushIdentity(param_2);
  local_28 = core_dfb;
  local_2c = &PTR_CreateContext_000bd8b8;
  local_24 = param_1;
  switch(param_3) {
  case 1:
    local_30 = (__DFB_CoreLayerContext *)0x0;
    iVar3 = ILayer_Real::CreateContext((ILayer_Real *)&local_2c,&local_30);
    *(int *)param_6 = iVar3;
    p_Var1 = local_30;
    goto joined_r0x0003d5bc;
  case 2:
    local_30 = (__DFB_CoreLayerContext *)0x0;
    iVar3 = ILayer_Real::GetPrimaryContext
                      (SUB41(&local_2c,0),(__DFB_CoreLayerContext **)(uint)*(byte *)param_4);
    *(int *)param_6 = iVar3;
    p_Var1 = local_30;
joined_r0x0003d5bc:
    local_30 = p_Var1;
    if (iVar3 == 0) {
      uVar2 = *(undefined4 *)(p_Var1 + 0x80);
      *(undefined4 *)((int)param_6 + 4) = *(undefined4 *)(p_Var1 + 0x14);
      fusion_reactor_add_permissions(uVar2,param_2,1);
      fusion_ref_add_permissions(p_Var1 + 0x20,param_2,0x41);
      fusion_call_add_permissions(p_Var1 + 0x1b4,param_2,1);
      if (*(int *)(p_Var1 + 0x1ac) != 0) {
        fusion_call_add_permissions(*(int *)(p_Var1 + 0x1ac) + 0xb8,param_2,1);
      }
      fusion_ref_throw(p_Var1 + 0x20,param_2);
      *(__DFB_CoreLayerContext **)((int)param_6 + 8) = local_30;
    }
    *param_8 = 0xc;
    Core_PopIdentity();
    return 0;
  case 3:
    iVar3 = dfb_core_get_layer_context(core_dfb,*(undefined4 *)param_4,&local_30);
    if (iVar3 == 0) {
      if ((*(ulong *)(local_30 + 0x8c) == 0) || (param_2 == *(ulong *)(local_30 + 0x8c))) {
        uVar2 = ILayer_Real::ActivateContext((__DFB_CoreLayerContext *)&local_2c);
        *(undefined4 *)param_6 = uVar2;
        *param_8 = 4;
        fusion_ref_down(local_30 + 0x20,0);
        break;
      }
      fusion_ref_down(local_30 + 0x20,0);
      iVar3 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar3,"%s: Looking up context by ID %u failed!\n","__CoreLayerDispatch__Dispatch",
                 *(undefined4 *)param_4);
    }
    *(int *)param_6 = iVar3;
    break;
  case 4:
    uVar2 = ILayer_Real::GetCurrentOutputField((int *)&local_2c);
    *(undefined4 *)param_6 = uVar2;
    *param_8 = 8;
    Core_PopIdentity();
    return 0;
  case 5:
    uVar2 = ILayer_Real::SetLevel((int)&local_2c);
    *(undefined4 *)param_6 = uVar2;
    *param_8 = 4;
    Core_PopIdentity();
    return 0;
  case 6:
    iVar3 = 0;
    uVar2 = ILayer_Real::WaitVSync((ILayer_Real *)&local_2c);
    *(undefined4 *)param_6 = uVar2;
    *param_8 = 4;
    break;
  default:
    iVar3 = 0x192fa3c4;
  }
  Core_PopIdentity();
  return iVar3;
}
