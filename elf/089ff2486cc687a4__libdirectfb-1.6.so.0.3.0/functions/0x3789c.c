// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DirectFB::ICore_Real::Initialize、DirectFB::ICore_Real::Register、DirectFB::ICore_Real::CreateSurface、fusion_reactor_add_permissions、fusion_ref_add_permissions，使用字符串 "%s: Looking up palette by ID %u failed! "，并访问全局量 PTR_Initiali…
// 名称：FUN_0003789c
// 地址：0x3789c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0003789c(undefined4 param_1,int param_2,undefined4 param_3,uint *param_4,int *param_5,
                int *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  __DFB_CoreSurface *p_Var7;
  __DFB_CoreSurface *p_Var8;
  __DFB_CoreSurface *p_Var9;
  undefined4 in_stack_ffff3fb4;
  int iStack_c038;
  undefined **ppuStack_c034;
  undefined4 local_c030;
  undefined4 local_c02c;
  __DFB_CoreSurface *local_c028 [12289];

  local_c030 = core_dfb;
  ppuStack_c034 = &PTR_Initialize_000bd638;
  local_c02c = param_1;
  switch(param_3) {
  case 1:
    iVar1 = DirectFB::ICore_Real::Initialize((ICore_Real *)&ppuStack_c034);
    break;
  case 2:
    iVar1 = DirectFB::ICore_Real::Register((ICore_Real *)&ppuStack_c034,*param_4);
    iVar6 = 4;
    goto LAB_00037910;
  case 3:
    iStack_c038 = 0;
    if ((char)param_4[0x2a] == '\0') {
      uVar5 = param_4[0x27];
      uVar2 = param_4[0x28];
      uVar4 = param_4[0x29];
      local_c028[0] = (__DFB_CoreSurface *)0x0;
      p_Var7 = (__DFB_CoreSurface *)0x0;
LAB_0003797a:
      iVar6 = DirectFB::ICore_Real::CreateSurface
                        ((ICore_Real *)&ppuStack_c034,param_4,uVar5,&iStack_c038,uVar2,uVar4,
                         local_c028[0],&iStack_c038);
      iVar1 = iStack_c038;
      *param_5 = iVar6;
      if (iVar6 == 0) {
        iVar6 = iStack_c038 + 0x20;
        uVar3 = *(undefined4 *)(iStack_c038 + 0x80);
        param_5[1] = *(int *)(iStack_c038 + 0x14);
        fusion_reactor_add_permissions(uVar3,param_2,3);
        fusion_ref_add_permissions(iVar6,param_2,0x41);
        fusion_call_add_permissions(iVar1 + 0x20c,param_2,1);
        if (((*(int *)(iVar1 + 0x8c) == 0) && (-1 < *(int *)(iVar1 + 0x168) << 0x1f)) &&
           (-1 < *(int *)(iVar1 + 0xe0) << 0xb)) {
          *(int *)(iVar1 + 0x8c) = param_2;
        }
        fusion_ref_throw(iVar6,param_2);
        param_5[2] = iStack_c038;
      }
      *param_6 = 0xc;
      if (p_Var7 != (__DFB_CoreSurface *)0x0) {
        fusion_ref_down(p_Var7 + 0x20,0);
      }
      return 0;
    }
    iVar1 = dfb_core_get_palette(core_dfb,param_4[0x2b],local_c028);
    if (iVar1 == 0) {
      if ((*(int *)(local_c028[0] + 0x8c) == 0) || (param_2 == *(int *)(local_c028[0] + 0x8c))) {
        uVar5 = param_4[0x27];
        uVar2 = param_4[0x28];
        uVar4 = param_4[0x29];
        p_Var7 = local_c028[0];
        if ((char)param_4[0x2a] == '\0') {
          local_c028[0] = (__DFB_CoreSurface *)0x0;
        }
        goto LAB_0003797a;
      }
      fusion_ref_down(local_c028[0] + 0x20,0);
      iVar1 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar1,"%s: Looking up palette by ID %u failed!\n","__CoreDFBDispatch__Dispatch",
                 param_4[0x2b]);
    }
    goto LAB_00037c42;
  case 4:
    local_c028[0] = (__DFB_CoreSurface *)0x0;
    iVar1 = DirectFB::ICore_Real::CreatePalette((uint)&ppuStack_c034,(_CorePalette **)*param_4);
    p_Var7 = local_c028[0];
    *param_5 = iVar1;
    if (iVar1 == 0) {
      p_Var8 = local_c028[0] + 0x20;
      uVar3 = *(undefined4 *)(local_c028[0] + 0x80);
      param_5[1] = *(int *)(local_c028[0] + 0x14);
      fusion_reactor_add_permissions(uVar3,param_2,1);
      fusion_ref_add_permissions(p_Var8,param_2,0x41);
      fusion_call_add_permissions(p_Var7 + 200,param_2,1);
      if (*(int *)(p_Var7 + 0x8c) == 0) {
LAB_00037a82:
        *(int *)(p_Var7 + 0x8c) = param_2;
      }
LAB_00037a86:
      fusion_ref_throw(p_Var8,param_2);
      param_5[2] = (int)local_c028[0];
    }
    goto LAB_000379d2;
  case 5:
    local_c028[0] = (__DFB_CoreSurface *)0x0;
    iVar1 = DirectFB::ICore_Real::CreateState((__DFB_CoreGraphicsState **)&ppuStack_c034);
    p_Var7 = local_c028[0];
    *param_5 = iVar1;
    if (iVar1 == 0) {
      p_Var8 = local_c028[0] + 0x20;
      p_Var9 = local_c028[0] + 0xac;
      uVar3 = *(undefined4 *)(local_c028[0] + 0x80);
      param_5[1] = *(int *)(local_c028[0] + 0x14);
      fusion_reactor_add_permissions(uVar3,param_2,1);
      fusion_ref_add_permissions(p_Var8,param_2,0x41);
      fusion_call_add_permissions(p_Var9,param_2,1);
      if (*(int *)(dfb_config + 0x6d8) != 0) {
        fusion_call_set_quota(p_Var9,param_2);
      }
      if (*(int *)(p_Var7 + 0x8c) == 0) {
        *(int *)(p_Var7 + 0x8c) = param_2;
      }
      fusion_ref_throw(p_Var8,param_2);
      param_5[2] = (int)local_c028[0];
    }
    goto LAB_000379d2;
  case 6:
    iVar1 = DirectFB::ICore_Real::WaitIdle();
    break;
  case 7:
    iVar1 = DirectFB::ICore_Real::CreateImageProvider
                      ((ICore_Real *)&ppuStack_c034,*param_4,(uint *)(param_5 + 1));
    iVar6 = 8;
    goto LAB_0003793a;
  case 8:
    iVar1 = dfb_core_get_surface(core_dfb,*param_4,local_c028);
    if (iVar1 == 0) {
      if (param_2 == 1) {
        iVar1 = DirectFB::ICore_Real::AllowSurface
                          ((__DFB_CoreSurface *)&ppuStack_c034,(char *)local_c028[0],
                           (uint)(param_4 + 2));
        *param_5 = iVar1;
        *param_6 = 4;
        if (local_c028[0] == (__DFB_CoreSurface *)0x0) {
          return 0;
        }
LAB_00037a1c:
        fusion_ref_down(local_c028[0] + 0x20,0);
        return 0;
      }
      if ((param_2 == *(int *)(local_c028[0] + 0x18) || *(int *)(local_c028[0] + 0x18) == 0) ||
         (param_2 == *(int *)(local_c028[0] + 0x8c) || *(int *)(local_c028[0] + 0x8c) == 0)) {
        iVar1 = DirectFB::ICore_Real::AllowSurface
                          ((__DFB_CoreSurface *)&ppuStack_c034,(char *)local_c028[0],
                           (uint)(param_4 + 2));
        *param_5 = iVar1;
        *param_6 = 4;
        goto LAB_00037a1c;
      }
      fusion_ref_down(local_c028[0] + 0x20,0);
      iVar1 = 0x192fa3af;
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror
                (iVar1,"%s: Looking up surface by ID %u failed!\n","__CoreDFBDispatch__Dispatch",
                 *param_4);
    }
LAB_00037c42:
    *param_5 = iVar1;
    return iVar1;
  case 9:
    local_c028[0] = (__DFB_CoreSurface *)0x0;
    iVar1 = DirectFB::ICore_Real::GetSurface((ICore_Real *)&ppuStack_c034,*param_4,local_c028);
    p_Var7 = local_c028[0];
    *param_5 = iVar1;
    if (iVar1 == 0) {
      p_Var8 = local_c028[0] + 0x20;
      uVar3 = *(undefined4 *)(local_c028[0] + 0x80);
      param_5[1] = *(int *)(local_c028[0] + 0x14);
      fusion_reactor_add_permissions(uVar3,param_2,3);
      fusion_ref_add_permissions(p_Var8,param_2,0x41);
      fusion_call_add_permissions(p_Var7 + 0x20c,param_2,1);
      if (((*(int *)(p_Var7 + 0x8c) == 0) && (-1 < *(int *)(p_Var7 + 0x168) << 0x1f)) &&
         (-1 < *(int *)(p_Var7 + 0xe0) << 0xb)) goto LAB_00037a82;
      goto LAB_00037a86;
    }
LAB_000379d2:
    iVar6 = 0xc;
LAB_00037914:
    *param_6 = iVar6;
    return 0;
  case 10:
    iVar1 = DirectFB::ICore_Real::ClipboardSet
                      ((char *)&ppuStack_c034,(uint)(param_4 + 4),(char *)*param_4,
                       (uint)((char *)*param_4 + 0x10 + (int)param_4),
                       CONCAT44(in_stack_ffff3fb4,param_4[1]));
    break;
  case 0xb:
    iVar1 = DirectFB::ICore_Real::ClipboardGet
                      ((ICore_Real *)&ppuStack_c034,(char *)(param_5 + 3),(uint *)(param_5 + 1),
                       (char *)local_c028,(uint *)(param_5 + 2));
    *param_5 = iVar1;
    if (iVar1 == 0) {
      (*direct_memcpy)(param_5[1] + 0xc + (int)param_5,local_c028,param_5[2]);
    }
    *param_6 = param_5[1] + param_5[2] + 0xc;
    return 0;
  case 0xc:
    iVar1 = DirectFB::ICore_Real::ClipboardGetTimestamp
                      ((ICore_Real *)&ppuStack_c034,(ulonglong *)(param_5 + 2));
    iVar6 = 0x10;
LAB_00037910:
    *param_5 = iVar1;
    goto LAB_00037914;
  default:
    return 0x192fa3c4;
  }
  iVar6 = 4;
LAB_0003793a:
  *param_5 = iVar1;
  *param_6 = iVar6;
  return 0;
}
