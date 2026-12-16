// 功能：实现 dfb_layer_region_flip_update_stereo：设置、写入或发送数据；调用 dfb_layer_region_lock、dfb_layer_region_unlock、dfb_layer_at、FUN_00052f10、direct_messages_derror，使用字符串 "Core/LayerRegion: set_region() in dfb_layer_r…"，并访问全局量 LAB_00053800，按多分支选择处理路径。
// 名称：dfb_layer_region_flip_update_stereo
// 地址：0x5355c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_region_flip_update_stereo(int param_1,uint *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint *local_b8;
  uint local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  undefined1 auStack_78 [40];
  undefined1 auStack_50 [44];

  iVar1 = dfb_layer_region_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((-1 < *(int *)(param_1 + 0xe4) << 0x16) || (iVar1 = *(int *)(param_1 + 0x130), iVar1 == 0)) {
    dfb_layer_region_unlock(param_1);
    return 0x192fa3ad;
  }
  iVar2 = dfb_layer_at(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xac));
  uVar5 = *(uint *)(param_1 + 200);
  iVar4 = *(int *)(iVar2 + 0x18);
  if ((int)(uVar5 << 0x1b) < 0) {
    *(uint *)(param_1 + 200) = uVar5 & 0xffffffef;
    if ((int)(uVar5 << 0x1c) < 0) {
      iVar8 = FUN_00052f10(param_1,param_1 + 0xcc,0xb01337ff,iVar1);
      if (iVar8 != 0) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar8,
                     "Core/LayerRegion: set_region() in dfb_layer_region_flip_update() failed!\n");
        }
        goto LAB_00053800;
      }
    }
    else if (((uVar5 & 6) == 6) && (iVar8 = FUN_00052fec(param_1), iVar8 != 0)) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar8,
                   "Core/LayerRegion: realize_region() in dfb_layer_region_flip_update() failed!\n")
        ;
      }
LAB_00053800:
      dfb_layer_region_unlock(param_1);
      return iVar8;
    }
  }
  switch(*(undefined4 *)(param_1 + 0xe0)) {
  case 1:
    break;
  case 2:
  case 8:
    if (((param_4 & 2) != 0) || (*(int *)(iVar1 + 0x170) != 0)) goto switchD_000535cc_caseD_4;
    if (param_3 == (uint *)0x0 && param_2 == (uint *)0x0) {
LAB_00053990:
      if ((*(uint *)(param_1 + 200) & 8) == 0) {
        fusion_skirmish_prevail(iVar1 + 0xac);
        dfb_surface_flip(iVar1,0);
        fusion_skirmish_dismiss(iVar1 + 0xac);
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_00052dd0(param_1 + 0x150,iVar1,1,auStack_78,auStack_50);
        if (iVar8 == 0) {
          if (*(code **)(iVar4 + 0x38) != (code *)0x0) {
            iVar8 = (**(code **)(iVar4 + 0x38))
                              (iVar2,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                               *(undefined4 *)(param_1 + 0x14c),iVar1,param_4,auStack_78,auStack_50)
            ;
          }
          FUN_00052ec4(param_1 + 0x130,1,auStack_78,auStack_50);
        }
      }
      goto LAB_00053610;
    }
    if ((((*param_2 != 0) || (param_2[1] != 0)) || (param_2[2] != *(int *)(iVar1 + 0xd0) - 1U)) ||
       (uVar5 = *(int *)(iVar1 + 0xd4) - 1, param_2[3] != uVar5)) goto switchD_000535cc_caseD_4;
    if (((*param_3 == 0) && (param_3[1] == 0)) &&
       ((param_2[2] == param_3[2] && (uVar5 == param_3[3])))) goto LAB_00053990;
    if ((param_4 & 5) == 5) {
      dfb_layer_wait_vsync(iVar2);
      puVar3 = (uint *)0x1;
      goto LAB_000535e0;
    }
    puVar3 = (uint *)0x1;
    uVar6 = 0;
LAB_000535e4:
    puVar3 = (uint *)((uint)puVar3 | 2);
LAB_000535e8:
    dfb_back_to_front_copy_stereo(iVar1,puVar3,param_2,param_3,uVar6);
    if ((param_4 & 5) == 1) {
      dfb_layer_wait_vsync(iVar2);
    }
    break;
  default:
    if (*direct_config << 0x1c < 0) {
      iVar8 = 0x192fa3ab;
    }
    else {
      iVar8 = 0x192fa3ab;
      direct_messages_bug("dfb_layer_region_flip_update_stereo","layer_region.c",0x386,
                          "unknown buffer mode");
    }
    goto LAB_00053610;
  case 4:
switchD_000535cc_caseD_4:
    puVar3 = param_2;
    if ((param_4 & 5) != 5) {
      if (param_2 != (uint *)0x0) {
        puVar3 = (uint *)0x1;
      }
      if (param_3 != (uint *)0x0) goto LAB_000535e0;
      uVar6 = *(undefined4 *)(iVar1 + 0x170);
      goto LAB_000535e8;
    }
    dfb_layer_wait_vsync(iVar2);
    if (param_2 != (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    if (param_3 != (uint *)0x0) {
LAB_000535e0:
      uVar6 = *(undefined4 *)(iVar1 + 0x170);
      goto LAB_000535e4;
    }
    dfb_back_to_front_copy_stereo(iVar1,puVar3,param_2,0,*(undefined4 *)(iVar1 + 0x170));
  }
  iVar8 = 0;
  if ((*(int *)(iVar4 + 0x3c) == 0) || (iVar8 = 0, (*(uint *)(param_1 + 200) & 8) == 0))
  goto LAB_00053610;
  FUN_00052dd0(param_1 + 0x150,iVar1,0,auStack_78,auStack_50);
  uVar5 = (uint)param_3 | (uint)param_2;
  if (uVar5 == 0) {
    param_3 = &local_a8;
    local_a8 = uVar5;
    local_a4 = uVar5;
    local_a0 = *(int *)(param_1 + 0xcc) + -1;
    local_9c = *(int *)(param_1 + 0xd0) + -1;
    local_b8 = param_3;
  }
  else {
    local_b8 = param_3;
    if (param_2 != (uint *)0x0) {
      if (param_3 == (uint *)0x0) {
        local_b8 = param_2;
      }
      param_3 = param_2;
    }
  }
  iVar8 = *(int *)(iVar1 + 0x170);
  if (iVar8 == 0xb4) {
    iVar8 = *(int *)(iVar1 + 0xd0);
    iVar7 = *(int *)(iVar1 + 0xd4);
    local_8c = (iVar7 - param_3[1]) - 1;
    local_98 = (iVar8 - param_3[2]) - 1;
    local_94 = (iVar7 - param_3[3]) - 1;
    local_90 = (iVar8 - *param_3) - 1;
    if (param_3 == local_b8) {
LAB_000538a8:
      local_88 = local_98;
      local_84 = local_94;
      local_80 = local_90;
      local_7c = local_8c;
    }
    else {
LAB_0005395e:
      local_84 = (iVar7 - local_b8[3]) - 1;
      local_88 = (iVar8 - local_b8[2]) - 1;
      local_80 = (iVar8 - *local_b8) - 1;
      local_7c = (iVar7 - local_b8[1]) - 1;
    }
  }
  else if (iVar8 < 0xb5) {
    if (iVar8 == 0) goto LAB_000538da;
    if (iVar8 != 0x5a) goto LAB_000538b4;
    iVar8 = *(int *)(iVar1 + 0xd0);
    local_98 = param_3[1];
    local_8c = (iVar8 - *param_3) - 1;
    local_90 = param_3[3];
    local_94 = (iVar8 - param_3[2]) - 1;
    if (param_3 == local_b8) goto LAB_000538a8;
LAB_00053706:
    local_88 = local_b8[1];
    local_80 = local_b8[3];
    local_84 = (iVar8 - local_b8[2]) - 1;
    local_7c = (iVar8 - *local_b8) - 1;
  }
  else if (iVar8 == 0x10e) {
    iVar8 = *(int *)(iVar1 + 0xd4);
    local_94 = *param_3;
    local_90 = (iVar8 - param_3[1]) - 1;
    local_8c = param_3[2];
    local_98 = (iVar8 - param_3[3]) - 1;
    if (param_3 == local_b8) goto LAB_000538a8;
LAB_0005388a:
    local_84 = *local_b8;
    local_7c = local_b8[2];
    local_88 = (iVar8 - local_b8[3]) - 1;
    local_80 = (iVar8 - local_b8[1]) - 1;
  }
  else {
LAB_000538b4:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("dfb_region_from_rotated","../../include/directfb_util.h",0x2c4,
                          "invalid rotation %d",iVar8);
    }
LAB_000538da:
    local_98 = *param_3;
    local_94 = param_3[1];
    local_90 = param_3[2];
    local_8c = param_3[3];
    if (param_3 == local_b8) goto LAB_000538a8;
    iVar8 = *(int *)(iVar1 + 0x170);
    if (iVar8 != 0) {
      if (-1 < iVar8) {
        if (iVar8 == 0xb4) {
          iVar8 = *(int *)(iVar1 + 0xd0);
          iVar7 = *(int *)(iVar1 + 0xd4);
          goto LAB_0005395e;
        }
        if (iVar8 == 0x10e) {
          iVar8 = *(int *)(iVar1 + 0xd4);
          goto LAB_0005388a;
        }
        if (iVar8 == 0x5a) {
          iVar8 = *(int *)(iVar1 + 0xd0);
          goto LAB_00053706;
        }
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_bug("dfb_region_from_rotated","../../include/directfb_util.h",0x2c4,
                            "invalid rotation %d",iVar8);
      }
    }
    local_88 = *local_b8;
    local_84 = local_b8[1];
    local_80 = local_b8[2];
    local_7c = local_b8[3];
  }
  iVar8 = (**(code **)(iVar4 + 0x3c))
                    (iVar2,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                     *(undefined4 *)(param_1 + 0x14c),iVar1,&local_98,auStack_78,&local_88,
                     auStack_50);
  FUN_00052ec4(param_1 + 0x130,1,auStack_78,auStack_50);
LAB_00053610:
  dfb_layer_region_unlock(param_1);
  return iVar8;
}
