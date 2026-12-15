// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ioctl、fusion_ref_up、dfb_surface_lock_buffer、dfb_surface_unlock_buffer、dfb_surface_set_field，使用字符串 "DirectFB/Video4Linux: dfb_surface_ref() faile…"，并访问全局量 LAB_000117b4，根据条件分支处理。
// 名称：FUN_00011648
// 地址：0x11648
// 组件：libidirectfbvideoprovider_v4l.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011648(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r6;
  int iVar10;
  uint unaff_r7;
  int iVar11;
  int local_60;
  int local_5c;
  int local_2c [2];

  iVar3 = *(int *)(param_2 + 0xec);
  local_2c[0] = 0;
  uVar8 = *(uint *)(iVar3 + 0xd8);
  if (0 < *(int *)(param_2 + 0x5c)) {
    unaff_r6 = param_2 + 0x48;
    unaff_r7 = 0x7613;
  }
  iVar5 = *(int *)(iVar3 + 0xd0);
  if (0 < *(int *)(param_2 + 0x5c)) {
    do {
      *(int *)(param_2 + 0x48) = local_2c[0];
      ioctl(*(int *)(param_2 + 8),unaff_r7 & 0xffff | 0x40100000,unaff_r6);
      local_2c[0] = local_2c[0] + 1;
    } while (local_2c[0] < *(int *)(param_2 + 0x5c));
  }
  iVar2 = fusion_ref_up(iVar3 + 0x20,0);
  if (iVar2 == 0) {
    iVar2 = iVar5 * ((uVar8 & 0x7fffff) >> 0x11) + 7;
    iVar5 = iVar2 >> 3;
    iVar2 = iVar2 >> 4;
    cVar1 = *(char *)(param_2 + 0x124);
    local_2c[0] = 0;
    while ((cVar1 != '\0' &&
           (ioctl(*(int *)(param_2 + 8),0x40047612,local_2c), *(char *)(param_2 + 0x124) != '\0')))
    {
      iVar10 = *(int *)(iVar3 + 0xd4);
      local_5c = *(int *)(param_2 + 0xe0) + *(int *)(param_2 + (local_2c[0] + 0x18) * 4);
      dfb_surface_lock_buffer(iVar3,1,1,2,param_2 + 0xf0);
      local_60 = *(int *)(param_2 + 0x104);
      iVar11 = *(int *)(param_2 + 0x110);
      iVar7 = local_5c;
      iVar9 = local_60;
      iVar6 = iVar10;
      if (iVar10 != 0) {
        do {
          iVar6 = iVar6 + -1;
          (*direct_memcpy)(iVar9,iVar7,iVar5);
          iVar7 = iVar7 + iVar5;
          iVar9 = iVar9 + iVar11;
        } while (iVar6 != 0);
        local_60 = iVar10 * iVar11 + local_60;
        local_5c = iVar5 * iVar10 + local_5c;
      }
      iVar11 = iVar11 >> 1;
      if (*(int *)(iVar3 + 0xd8) == 0x8100609) {
        iVar6 = *(int *)(iVar3 + 0xd4);
        if (iVar6 != 0) {
          do {
            iVar6 = iVar6 + -1;
            (*direct_memcpy)(local_60,local_5c,iVar2);
            local_60 = local_60 + iVar11;
            local_5c = local_5c + iVar2;
          } while (iVar6 != 0);
        }
      }
      else if (*(int *)(iVar3 + 0xd8) == 0x810060a) {
        iVar6 = *(int *)(iVar3 + 0xd4) >> 1;
        local_5c = local_5c + iVar6 * iVar2;
        if (iVar6 != 0) {
          iVar9 = local_5c;
          iVar10 = local_60;
          iVar7 = iVar6;
          do {
            iVar7 = iVar7 + -1;
            (*direct_memcpy)(iVar10,iVar9,iVar2);
            iVar10 = iVar10 + iVar11;
            iVar9 = iVar9 + iVar2;
          } while (iVar7 != 0);
          local_60 = iVar6 * iVar11 + local_60;
          iVar7 = *(int *)(iVar3 + 0xd4) >> 1;
          iVar6 = local_5c + iVar6 * iVar2 + iVar7 * iVar2 * -2;
          for (; iVar7 != 0; iVar7 = iVar7 + -1) {
            (*direct_memcpy)(local_60,iVar6,iVar2);
            local_60 = local_60 + iVar11;
            iVar6 = iVar6 + iVar2;
          }
        }
      }
      dfb_surface_unlock_buffer(iVar3,param_2 + 0xf0);
      *(int *)(param_2 + 0x48) = local_2c[0];
      ioctl(*(int *)(param_2 + 8),0x40107613,(int *)(param_2 + 0x48));
      if (*(char *)(param_2 + 0x124) == '\0') break;
      if (*(int *)(iVar3 + 0xe0) << 0x19 < 0) {
        dfb_surface_set_field(iVar3,0);
        pcVar4 = *(code **)(param_2 + 0x118);
        if (pcVar4 != (code *)0x0) goto LAB_000117b4;
LAB_000117ba:
        if (*(char *)(param_2 + 0x124) == '\0') break;
      }
      else {
        pcVar4 = *(code **)(param_2 + 0x118);
        if (pcVar4 != (code *)0x0) {
LAB_000117b4:
          (*pcVar4)(*(undefined4 *)(param_2 + 0x11c));
          goto LAB_000117ba;
        }
      }
      sched_yield();
      if (*(int *)(iVar3 + 0xe0) << 0x19 < 0) {
        if (*(char *)(param_2 + 0x124) == '\0') break;
        dfb_surface_set_field(iVar3,1);
        if (*(code **)(param_2 + 0x118) != (code *)0x0) {
          (**(code **)(param_2 + 0x118))(*(undefined4 *)(param_2 + 0x11c));
        }
        if (*(char *)(param_2 + 0x124) == '\0') break;
        sched_yield();
      }
      local_2c[0] = local_2c[0] + 1;
      if (local_2c[0] == *(int *)(param_2 + 0x5c)) {
        local_2c[0] = 0;
      }
      cVar1 = *(char *)(param_2 + 0x124);
    }
    fusion_ref_down(iVar3 + 0x20,0);
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_error("DirectFB/Video4Linux: dfb_surface_ref() failed!\n");
    return 0;
  }
  return 0;
}
