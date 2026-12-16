// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c8680、FUN_00020d64、d、FUN_0009d5ae、FUN_000c3ec8，使用字符串 "starting"，并访问全局量 LAB_000909b0，根据条件分支处理。
// 名称：FUN_00086dd8
// 地址：0x86dd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00086dd8(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  undefined1 local_2a;
  undefined1 local_29 [21];

  iVar10 = *(int *)(param_1 + 0xa74);
  if ((iVar10 == 0) && (iVar10 = *(int *)(param_1 + 0xa84), iVar10 == 0)) {
    return;
  }
  *(int *)(param_1 + 0x104) = param_2;
  if (*(int *)(param_1 + 0xf4) != 0) {
    *(int *)(*(int *)(param_1 + 0xf4) + 0x248) = param_2;
  }
  piVar2 = (int *)**(int **)(iVar10 + 0x28);
  cVar11 = '\0';
  if (param_8 == 0) {
    pcVar12 = "starting";
  }
  else {
    pcVar12 = "had";
  }
  local_2a = 0;
  uVar7 = *(undefined4 *)(piVar2[1] + 0x158);
  uVar8 = *(undefined4 *)(piVar2[1] + 0x15c);
  local_29[0] = 0;
  uVar3 = FUN_000c8680(param_5);
  iVar10 = param_2;
  iVar13 = param_3;
  uVar5 = param_4;
  uVar9 = param_5;
  iVar15 = param_6;
  iVar16 = param_7;
  FUN_00020d64(piVar2,0,1,2,
               "driver %s channel switch: freq=%d, ht=%d, vht_ch=0x%x, he_ch=0x%x, offset=%d, width=%d (%s), cf1=%d, cf2=%d"
               ,pcVar12,param_2,param_3,uVar7,uVar8,param_4,param_5,uVar3,param_6,param_7);
  if (*(int *)(*piVar2 + 0x464) == 0) {
    pcVar14 = "ignore channel switch since the interface is not yet ready";
LAB_000909b0:
    FUN_00020d64(piVar2,0,1,4,pcVar14,pcVar12,iVar10,iVar13,uVar7,uVar8,uVar5,uVar9,uVar3,iVar15,
                 iVar16);
    return;
  }
  *(int *)(*piVar2 + 0x474) = param_2;
  iVar4 = FUN_0009d5ae(piVar2,param_2);
  if (iVar4 == 0) {
    pcVar14 = "driver switched to bad channel!";
    goto LAB_000909b0;
  }
  if (param_5 - 3 < 3) {
    cVar11 = (&DAT_00130df5)[param_5];
  }
  if (**(int **)(*piVar2 + 0x464) == 2) {
    uVar1 = 2;
    if (param_6 == 0x172f) {
LAB_00090a00:
      local_2a = uVar1;
    }
    else {
      if (0x173e < param_6) {
        uVar9 = param_6 - 0x173e;
LAB_00090b26:
        uVar1 = (char)(uVar9 / 5);
        goto LAB_00090a00;
      }
      if (5000 < param_6) {
        uVar9 = param_6 - 5000;
        goto LAB_00090b26;
      }
    }
    if (param_7 == 0x172f) {
      local_29[0] = 2;
    }
    else {
      if (param_7 < 0x173f) {
        if (param_7 < 0x1389) goto LAB_00090a14;
        uVar9 = param_7 - 5000;
      }
      else {
        uVar9 = param_7 - 0x173e;
      }
      local_29[0] = (undefined1)(uVar9 / 5);
    }
  }
  else {
    FUN_000c3ec8(param_6,&local_2a);
    FUN_000c3ec8(param_7,local_29);
  }
LAB_00090a14:
  iVar10 = piVar2[1];
  *(char *)(iVar10 + 0x19) = (char)iVar4;
  *(int *)(iVar10 + 0x120) = param_3;
  if (param_3 == 0) {
    *(undefined4 *)(iVar10 + 0x138) = 0;
  }
  else {
    uVar9 = *(uint *)(iVar10 + 0x158);
    if (uVar9 == 0) {
      uVar9 = *(uint *)(iVar10 + 0x15c);
      if (uVar9 != 0) {
        if ((uVar9 & 1) == 0) {
          if ((int)(uVar9 << 0x1e) < 0) {
            *(undefined4 *)(iVar10 + 0x154) = 0;
          }
        }
        else {
          *(undefined4 *)(iVar10 + 0x154) = 1;
        }
      }
    }
    else if ((uVar9 & 1) == 0) {
      if ((int)(uVar9 << 0x1e) < 0) {
        *(undefined4 *)(iVar10 + 0x138) = 0;
      }
    }
    else {
      *(undefined4 *)(iVar10 + 0x138) = 1;
    }
  }
  *(undefined4 *)(iVar10 + 0x158) = 0;
  *(undefined4 *)(iVar10 + 0x15c) = 0;
  if (param_5 - 2 < 4) {
    uVar6 = *(ushort *)(iVar10 + 0x11c) | 2;
LAB_00090a42:
    *(ushort *)(iVar10 + 0x11c) = uVar6;
  }
  else if (param_5 < 2) {
    uVar6 = *(ushort *)(iVar10 + 0x11c) & 0xfffd;
    goto LAB_00090a42;
  }
  *(char *)(iVar10 + 0x140) = cVar11;
  *(undefined4 *)(iVar10 + 0x124) = param_4;
  *(undefined1 *)(piVar2[1] + 0x141) = local_2a;
  *(undefined1 *)(piVar2[1] + 0x142) = local_29[0];
  iVar10 = piVar2[1];
  if (*(int *)(iVar10 + 0x138) != 0) {
    uVar9 = *(uint *)(iVar10 + 0x134) & 0xfffffff3;
    if (cVar11 == '\x02') {
      uVar9 = uVar9 | 4;
    }
    else if (cVar11 == '\x03') {
      uVar9 = uVar9 | 8;
    }
    *(uint *)(iVar10 + 0x134) = uVar9;
  }
  iVar10 = FUN_000c421c(param_2,*(undefined4 *)(*piVar2 + 0x45c),*(undefined2 *)(*piVar2 + 0x460));
  pcVar12 = "CTRL-EVENT-CHANNEL-SWITCH ";
  iVar13 = piVar2[0x14a];
  if (param_8 == 0) {
    pcVar12 = "CTRL-EVENT-STARTED-CHANNEL-SWITCH ";
  }
  uVar5 = FUN_000c8680(param_5);
  iVar15 = iVar10;
  FUN_00020a34(iVar13,3,"%sfreq=%d ht_enabled=%d ch_offset=%d ch_width=%s cf1=%d cf2=%d dfs=%d",
               pcVar12,param_2,param_3,param_4,uVar5,param_6,param_7,iVar10);
  if (param_8 == 0) {
    return;
  }
  if ((piVar2[0x197] == 0) || (piVar2[0x188] != param_2)) {
    if ((*(uint *)(*piVar2 + 0x438) & 4) == 0) {
      if ((((iVar10 != 0) && (iVar10 = FUN_0009e548(), iVar10 != 0)) &&
          (iVar10 = FUN_0009dfc8(*piVar2), iVar10 == 0)) &&
         (-1 < (int)((uint)*(byte *)(*piVar2 + 0x2c) << 0x1e))) {
        FUN_00089638();
        FUN_00088b40(*piVar2);
      }
      goto LAB_00090afe;
    }
  }
  else {
    FUN_000895fc(piVar2);
    FUN_00093188(piVar2);
  }
  FUN_00020a34(piVar2[0x14a],3,"AP-CSA-FINISHED freq=%d dfs=%d",param_2,iVar10,param_3,param_4,uVar5
               ,param_6,param_7,iVar15);
LAB_00090afe:
  for (uVar9 = 0; uVar9 < *(uint *)(*piVar2 + 0x24); uVar9 = uVar9 + 1) {
    FUN_00093762(*(undefined4 *)(*(int *)(*piVar2 + 0x28) + uVar9 * 4));
  }
  return;
}
