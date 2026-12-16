// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、Core_PushIdentity、fusion_skirmish_prevail、__aeabi_uidivmod、fusion_skirmish_dismiss，使用字符串 "dfb_gfxcard_state_check_acquire"，并访问全局量 LAB_00048b82，根据条件分支处理。
// 名称：FUN_00048ab8
// 地址：0x48ab8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00048ab8(int param_1,uint param_2)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  int extraout_r1_00;
  undefined4 uVar3;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;

  if (*(int *)(param_1 + 0x3c) < 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  }
  if (*(int *)(param_1 + 0x40) < 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  }
  iVar1 = card;
  iVar7 = *(int *)(param_1 + 100);
  if (iVar7 == 0) {
    if ((*direct_config & 8) == 0) {
      direct_messages_bug("dfb_gfxcard_state_check_acquire","gfxcard.c",0x3ea,"no destination");
      return 0;
    }
    return 0;
  }
  if (*(int *)(iVar7 + 0x1c8) == 0) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x68);
  if ((param_2 & 0xffff0000) != 0) {
    if (iVar8 == 0) {
      if ((*direct_config & 8) == 0) {
        direct_messages_bug("dfb_gfxcard_state_check_acquire","gfxcard.c",0x3f5,"no source");
        return 0;
      }
      return 0;
    }
    if (((*(uint *)(param_1 + 0x38) & 0x300000) != 0) && (*(int *)(param_1 + 0x148) == 0)) {
      if ((*direct_config & 8) == 0) {
        direct_messages_bug("dfb_gfxcard_state_check_acquire","gfxcard.c",0x3fb,"no mask");
        return 0;
      }
      return 0;
    }
    if ((param_2 == 0x80000) && (*(int *)(param_1 + 0x194) == 0)) {
      if ((*direct_config & 8) == 0) {
        direct_messages_bug("dfb_gfxcard_state_check_acquire","gfxcard.c",0x401,"no source2");
        return 0;
      }
      return 0;
    }
  }
  iVar4 = *(int *)(iVar7 + 0xd0) + -1;
  iVar5 = *(int *)(iVar7 + 0xd4) + -1;
  iVar10 = *(int *)(card + 8);
  if (iVar4 < *(int *)(param_1 + 0x44)) {
    *(int *)(param_1 + 0x44) = iVar4;
    if (iVar4 < *(int *)(param_1 + 0x3c)) {
      *(int *)(param_1 + 0x3c) = iVar4;
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  }
  if (iVar5 < *(int *)(param_1 + 0x48)) {
    *(int *)(param_1 + 0x48) = iVar5;
    if (iVar5 < *(int *)(param_1 + 0x40)) {
      *(int *)(param_1 + 0x40) = iVar5;
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  }
  pcVar9 = *(code **)(iVar1 + 0x94);
  if (pcVar9 == (code *)0x0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0xa8) & param_2) != 0) {
    return 0;
  }
  uVar6 = *(uint *)(param_1 + 0x2c);
  if ((uVar6 & 0x10130) == 0) {
    uVar2 = *(uint *)(param_1 + 0xa0);
    if ((uVar6 & 0xe02) == 0) {
      if ((int)(uVar6 << 0xb) < 0) {
        uVar2 = uVar2 & 0xfff7ffff;
        *(uint *)(param_1 + 0xa0) = uVar2;
      }
    }
    else {
      uVar2 = uVar2 & 0xfee0ffff;
      *(uint *)(param_1 + 0xa0) = uVar2;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      uVar2 = uVar2 & 0xffffef80;
      *(uint *)(param_1 + 0xa0) = uVar2;
    }
    if ((param_2 & uVar2) == 0) goto LAB_00048b82;
  }
  else {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    uVar2 = 0;
LAB_00048b82:
    *(uint *)(param_1 + 0x9c) = uVar2 & *(uint *)(param_1 + 0x9c);
    (*pcVar9)(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),param_1,param_2);
    uVar6 = *(uint *)(param_1 + 0x2c);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | *(uint *)(param_1 + 0x9c) | param_2;
  }
  iVar4 = iVar7 + 0xac;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(uint *)(param_1 + 0x30) = uVar6 | *(uint *)(param_1 + 0x30);
  Core_PushIdentity();
  iVar1 = fusion_skirmish_prevail(iVar4);
  if (iVar1 != 0) goto LAB_00048d50;
  iVar1 = *(int *)(param_1 + 0xbc) + *(int *)(*(int *)(param_1 + 100) + 0x1e4);
  if (*(int *)(param_1 + 0xc0) == 1) {
    __aeabi_uidivmod(iVar1,*(undefined4 *)(iVar7 + 0x1c8));
    iVar1 = *(int *)(iVar7 + (*(int *)(iVar7 + extraout_r1_00 * 4 + 0x1cc) + 0x66) * 4);
  }
  else {
    __aeabi_uidivmod(iVar1,*(undefined4 *)(iVar7 + 0x1c8));
    iVar1 = *(int *)(iVar7 + (*(int *)(iVar7 + extraout_r1 * 4 + 0x1cc) + 0x6c) * 4);
  }
  if (*(int *)(iVar1 + 0xcc) == 0) {
    uVar6 = *(uint *)(card + 0x1c);
    if ((uVar6 & 0xc) != 0xc) goto LAB_00048e16;
  }
  else {
    uVar6 = *(uint *)(card + 0x1c);
  }
  if ((-1 < (int)(uVar6 << 0x1a)) && (*(int *)(param_1 + 0x118) << 0x1d < 0)) {
LAB_00048e16:
    fusion_skirmish_dismiss(iVar4);
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0x11f007f;
    Core_PopIdentity();
    return 0;
  }
  iVar1 = dfb_surface_buffer_lock(iVar1,2);
  fusion_skirmish_dismiss(iVar4);
  if (iVar1 != 0) goto LAB_00048d50;
  if ((param_2 & 0xffff0000) == 0) {
    if ((param_2 & *(uint *)(param_1 + 0x9c)) == 0) goto LAB_00048e8a;
LAB_00048c36:
    iVar1 = dfb_gfxcard_lock(0);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xc);
      if ((*(int *)(iVar10 + 500) != param_1) || (iVar1 != *(int *)(iVar10 + 0x1f8))) {
        *(undefined4 *)(param_1 + 0xa4) = 0;
        *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x3f3fffff;
        *(int *)(iVar10 + 500) = param_1;
        *(int *)(iVar10 + 0x1f8) = iVar1;
      }
      dfb_state_update(param_1,(*(uint *)(param_1 + 0x28) & 0x30) != 0);
      iVar7 = *(int *)(*(int *)(param_1 + 0xd4) + 0x14);
      uVar6 = *(uint *)(param_1 + 0x2c) | *(uint *)(param_1 + 0x30);
      iVar1 = *(int *)(iVar10 + 0x1fc);
      *(undefined4 *)(param_1 + 0x2c) = 0x3f3fffff;
      *(uint *)(param_1 + 0x30) = uVar6;
      if (((iVar1 != iVar7) &&
          (*(int *)(iVar10 + 0x1fc) = iVar7, *(char *)(*(int *)(card + 8) + 0x204) != '\0')) &&
         (*(code **)(card + 0x90) != (code *)0x0)) {
        (**(code **)(card + 0x90))(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18));
        uVar6 = *(uint *)(param_1 + 0x30);
        *(undefined1 *)(*(int *)(card + 8) + 0x204) = 0;
      }
      if ((uVar6 != 0) || ((param_2 & *(uint *)(param_1 + 0xa4)) == 0)) {
        (**(code **)(card + 0x98))
                  (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),card + 0x68,param_1,
                   param_2);
      }
      if (((*(int *)(param_1 + 0x2c) != 0x3f3fffff) && ((*direct_config & 0x20) == 0)) &&
         (DAT_000bf5e0 != '\0')) {
        direct_messages_once
                  ("dfb_gfxcard_state_check_acquire","gfxcard.c",0x546,
                   "USING OLD DRIVER! *** Use \'state->mod_hw\' NOT \'modified\'.");
        DAT_000bf5e0 = '\0';
      }
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return 1;
    }
    if ((*direct_config & 8) == 0) {
      direct_messages_derror(0,"Core/Graphics: Could not lock GPU!\n");
    }
    dfb_surface_unlock_buffer(iVar7,param_1 + 0xc4);
    uVar6 = *(uint *)(param_1 + 0x28);
    if ((int)(uVar6 << 0x1b) < 0) {
      dfb_surface_unlock_buffer(iVar8,param_1 + 0xec);
      uVar6 = *(uint *)(param_1 + 0x28) & 0xffffffef;
      *(uint *)(param_1 + 0x28) = uVar6;
    }
    if ((int)(uVar6 << 0x1a) < 0) {
      dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 0x148),param_1 + 0x14c);
      uVar6 = *(uint *)(param_1 + 0x28) & 0xffffffdf;
      *(uint *)(param_1 + 0x28) = uVar6;
    }
    if ((int)(uVar6 << 0x16) < 0) {
      dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 0x194),param_1 + 0x1ac);
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffdff;
    }
  }
  else {
    iVar4 = iVar8 + 0xac;
    iVar1 = fusion_skirmish_prevail(iVar4);
    if (iVar1 != 0) goto LAB_00048e8a;
    if (*(char *)(param_1 + 0x32c) == '\0') {
      uVar3 = *(undefined4 *)(iVar8 + 0x1c8);
      iVar1 = *(int *)(param_1 + 0xb4) + *(int *)(iVar8 + 0x1e4);
      if (*(int *)(param_1 + 0xb8) != 1) goto LAB_00048efa;
LAB_00048f84:
      __aeabi_uidivmod(iVar1,uVar3);
      iVar1 = *(int *)(iVar8 + (*(int *)(iVar8 + extraout_r1_02 * 4 + 0x1cc) + 0x66) * 4);
    }
    else {
      uVar3 = *(undefined4 *)(iVar8 + 0x1c8);
      iVar1 = *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0x328);
      if (*(int *)(param_1 + 0xb8) == 1) goto LAB_00048f84;
LAB_00048efa:
      __aeabi_uidivmod(iVar1,uVar3);
      iVar1 = *(int *)(iVar8 + (*(int *)(iVar8 + extraout_r1_01 * 4 + 0x1cc) + 0x6c) * 4);
    }
    if ((*(int *)(iVar1 + 0xcc) == 0) && (-1 < *(int *)(card + 0x1c) << 0x1d)) {
      uVar6 = *(uint *)(param_1 + 0x9c) & 0xfee0ffff;
      *(uint *)(param_1 + 0x9c) = uVar6;
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x11f0000;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x9c);
    }
    if ((uVar6 & param_2) == 0) {
      fusion_skirmish_dismiss(iVar4);
    }
    else {
      iVar1 = dfb_surface_buffer_lock(iVar1,2,1,param_1 + 0xec);
      fusion_skirmish_dismiss(iVar4);
      if (iVar1 == 0) {
        if ((*(uint *)(param_1 + 0x38) & 0x300000) == 0) {
LAB_00048f5c:
          if (param_2 == 0x80000) {
            iVar1 = dfb_surface_lock_buffer2
                              (*(int *)(param_1 + 0x194),*(undefined4 *)(param_1 + 0xb4),
                               *(undefined4 *)(*(int *)(param_1 + 0x194) + 0x1e4),
                               *(undefined4 *)(param_1 + 0xb8),2,1,param_1 + 0x1ac);
            if (iVar1 != 0) {
              if ((int)(*(uint *)(param_1 + 0x28) << 0x1a) < 0) {
                dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 0x148),param_1 + 0x14c);
                *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
              }
              goto LAB_00048e82;
            }
            uVar6 = *(uint *)(param_1 + 0x28) | 0x200;
          }
          else {
            uVar6 = *(uint *)(param_1 + 0x28);
          }
          *(uint *)(param_1 + 0x28) = uVar6 | 0x10;
          goto LAB_00048c36;
        }
        iVar1 = dfb_surface_lock_buffer2
                          (*(int *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0xb4),
                           *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x1e4),
                           *(undefined4 *)(param_1 + 0xb8),2,1,param_1 + 0x14c);
        if (iVar1 == 0) {
          *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20;
          goto LAB_00048f5c;
        }
LAB_00048e82:
        dfb_surface_unlock_buffer(iVar8,param_1 + 0xec);
      }
    }
LAB_00048e8a:
    dfb_surface_unlock_buffer(iVar7,param_1 + 0xc4);
  }
LAB_00048d50:
  Core_PopIdentity();
  return 0;
}
