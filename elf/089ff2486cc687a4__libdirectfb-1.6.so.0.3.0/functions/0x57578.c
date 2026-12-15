// 功能：实现 dfb_surface_reconfig：处理相关业务逻辑；调用 fusion_skirmish_prevail、fusion_skirmish_dismiss、memcpy、direct_messages_unimplemented、Core_Resource_CheckSurfaceUpdate，使用字符串 "dfb_surface_reconfig"，并访问全局量 LAB_0005785c，根据条件分支处理。
// 名称：dfb_surface_reconfig
// 地址：0x57578
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_reconfig(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_d4;
  int local_d0;
  int local_c8;
  undefined1 auStack_c4 [4];
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;

  if ((int)(*param_2 << 0x1b) < 0) {
    return 0x192fa3ad;
  }
  iVar6 = param_1 + 0xac;
  iVar1 = fusion_skirmish_prevail(iVar6);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  uVar7 = *(uint *)(param_1 + 0x168);
  if ((uVar7 & 0x400) != 0) {
    fusion_skirmish_dismiss(iVar6);
    return 0x192fa3ad;
  }
  uVar9 = *param_2;
  if (uVar9 == 1) {
LAB_0005785c:
    if ((int)param_2[1] <= *(int *)(param_1 + 0x160)) {
      uVar4 = param_2[2];
      if ((int)uVar4 <= *(int *)(param_1 + 0x164)) {
        *(uint *)(param_1 + 0xd0) = param_2[1];
        *(uint *)(param_1 + 0xd4) = uVar4;
        fusion_skirmish_dismiss(iVar6);
        return 0;
      }
      goto LAB_000575c2;
    }
LAB_000577c0:
    memcpy(auStack_c4,(void *)(param_1 + 0xcc),0x9c);
LAB_000577d0:
    local_c0 = param_2[1];
    uStack_bc = param_2[2];
  }
  else {
    if (uVar9 == 3) {
      if (param_2[3] == *(uint *)(param_1 + 0xd8)) goto LAB_0005785c;
      goto LAB_000577c0;
    }
LAB_000575c2:
    memcpy(auStack_c4,(void *)(param_1 + 0xcc),0x9c);
    if ((uVar9 & 1) != 0) goto LAB_000577d0;
  }
  if ((uVar9 & 2) != 0) {
    local_b8 = param_2[3];
  }
  if ((uVar9 & 8) != 0) {
    local_b4 = param_2[4];
  }
  if ((uVar9 & 4) != 0) {
    local_b0 = param_2[5];
    if ((((int)(local_b0 << 7) < 0) && ((*direct_config & 0x10) == 0)) && (DAT_000c0a84 != '\0')) {
      direct_messages_unimplemented("dfb_surface_reconfig","surface.c",0x2f6);
      local_b0 = param_2[5];
      uVar7 = *(uint *)(param_1 + 0x168);
      DAT_000c0a84 = '\0';
    }
    local_b0 = local_b0 & 0xfeffffff;
  }
  if ((int)(local_b0 << 0x1e) < 0) {
    *(uint *)(param_1 + 0x168) = uVar7 & 0xfffffcff | 0x100;
  }
  else {
    if ((int)(local_b0 << 0x1d) < 0) {
      uVar7 = uVar7 & 0xfffffcff | 0x200;
    }
    else {
      uVar7 = uVar7 & 0xfffffcff;
    }
    *(uint *)(param_1 + 0x168) = uVar7;
  }
  if ((int)(local_b0 << 0x16) < 0) {
    iVar1 = 3;
  }
  else if ((int)(local_b0 << 0x1b) < 0) {
    iVar1 = 2;
  }
  else {
    local_b0 = local_b0 & 0xfeffffff;
    iVar1 = 1;
  }
  iVar2 = Core_Resource_CheckSurfaceUpdate(param_1,auStack_c4);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*(int *)(param_1 + 0xe0) << 0xe < 0) {
    iVar2 = *(int *)(param_1 + 0x1c8);
    iVar5 = param_1 + 0x198;
    *(int *)(param_1 + 0x194) = iVar5;
    if (iVar2 < 1) goto LAB_0005768e;
    iVar8 = 2;
  }
  else {
    iVar5 = param_1 + 0x198;
    *(int *)(param_1 + 0x194) = iVar5;
    if (*(int *)(param_1 + 0x1c8) < 1) goto LAB_0005769e;
    iVar8 = 1;
  }
  do {
    iVar10 = 0;
    do {
      dfb_surface_buffer_decouple(*(undefined4 *)(iVar5 + iVar10 * 4));
      iVar5 = *(int *)(param_1 + 0x194);
      iVar2 = *(int *)(param_1 + 0x1c8);
      *(undefined4 *)(iVar5 + iVar10 * 4) = 0;
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar2);
    if (iVar8 == 1) break;
LAB_0005768e:
    iVar5 = param_1 + 0x1b0;
    iVar8 = 1;
    *(int *)(param_1 + 0x194) = iVar5;
  } while (0 < iVar2);
LAB_0005769e:
  local_d0 = param_1 + 0x198;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(int *)(param_1 + 0x194) = local_d0;
  Core_Resource_UpdateSurface(param_1,auStack_c4);
  memcpy((void *)(param_1 + 0xcc),auStack_c4,0x9c);
  iVar2 = 1;
  if ((local_b0 & 0x20000) == 0) {
    local_d4 = 1;
  }
  else {
    local_d4 = 2;
  }
  iVar5 = local_d0;
  do {
    iVar8 = 0;
    *(int *)(param_1 + 0x194) = iVar5;
    do {
      iVar5 = dfb_surface_buffer_create(core_dfb,param_1,0,iVar8,&local_c8);
      uVar3 = 1;
      if (iVar5 != 0) {
        uVar7 = *direct_config;
        if (-1 < (int)(uVar7 << 0x1c)) {
          direct_messages_derror(iVar5,"Core/Surface: Error creating surface buffer!\n");
          uVar7 = *direct_config;
          uVar3 = extraout_r1;
        }
        if (((uVar7 & 0x10) == 0) && (DAT_000c0a85 != '\0')) {
          direct_messages_unimplemented("dfb_surface_reconfig","surface.c",0x347);
          DAT_000c0a85 = '\0';
          uVar3 = extraout_r1_00;
        }
        fusion_skirmish_dismiss(iVar6,uVar3);
        return iVar5;
      }
      iVar10 = local_c8 + 0x20;
      iVar5 = fusion_ref_up(iVar10);
      if ((iVar5 == 0) && (iVar5 = fusion_ref_down(iVar10,0), iVar5 != 0)) {
        fusion_ref_down(iVar10,1);
      }
      *(int *)(*(int *)(param_1 + 0x194) + iVar8 * 4) = local_c8;
      if (iVar2 == 1) {
        *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + 1;
      }
      if (iVar8 != 1) {
        if (iVar8 == 2) {
          *(undefined4 *)(param_1 + 0x1d4) = 2;
          break;
        }
        *(undefined4 *)(param_1 + 0x1cc) = 0;
      }
      *(int *)(param_1 + 0x1d0) = iVar8;
      *(int *)(param_1 + 0x1d4) = iVar8;
      iVar8 = iVar8 + 1;
    } while (iVar1 != iVar8);
    if (local_d4 == 1) {
      *(int *)(param_1 + 0x194) = local_d0;
      dfb_surface_notify(param_1,1);
      fusion_skirmish_dismiss(iVar6);
      return 0;
    }
    iVar2 = 2;
    local_d4 = 1;
    iVar5 = param_1 + 0x1b0;
  } while( true );
}
