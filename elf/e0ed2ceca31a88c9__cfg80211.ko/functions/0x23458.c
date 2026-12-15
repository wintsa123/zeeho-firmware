// 功能：实现 nl80211_join_ibss：处理相关业务逻辑；调用 __memzero、cfg80211_validate_beacon_int、FUN_0001e034、cfg80211_reg_can_beacon、ieee80211_get_ratemask，操作全局量 LAB_00023498，按多分支选择处理路径，包含循环遍历。
// 名称：nl80211_join_ibss
// 地址：0x23458
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint nl80211_join_ibss(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char local_81;
  undefined2 *local_80;
  int local_7c;
  int *local_78;
  int local_74;
  undefined2 *local_68;
  char local_64;
  char local_63;
  undefined2 local_62;
  undefined1 auStack_60 [4];
  undefined1 local_5c;
  char local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 auStack_58 [12];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined2 local_1a;

  piVar7 = *(int **)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  __memzero(&local_80,0x68);
  iVar9 = *(int *)(param_2 + 0x14);
  puVar1 = *(ushort **)(iVar9 + 0xa8);
  if (puVar1 != (ushort *)0x0) {
    puVar2 = puVar1 + 2;
    for (iVar6 = *puVar1 - 4; iVar6 != 0; iVar6 = (iVar6 + -2) - uVar4) {
      if (iVar6 < 2) {
        return 0xffffffea;
      }
      uVar4 = (uint)*(byte *)((int)puVar2 + 1);
      puVar2 = (ushort *)((int)puVar2 + uVar4 + 2);
      if (iVar6 + -2 < (int)uVar4) {
        return 0xffffffea;
      }
    }
  }
  if (*(short **)(iVar9 + 0xd0) == (short *)0x0) {
    return 0xffffffea;
  }
  if (**(short **)(iVar9 + 0xd0) == 4) {
    return 0xffffffea;
  }
  uVar4 = 100;
  local_62 = 100;
  if (*(int *)(iVar9 + 0x30) != 0) {
    uVar4 = *(uint *)(*(int *)(iVar9 + 0x30) + 4);
    local_62 = (undefined2)uVar4;
    uVar4 = uVar4 & 0xffff;
  }
  uVar4 = cfg80211_validate_beacon_int(piVar7,uVar4);
  if (uVar4 != 0) {
    return uVar4;
  }
  if ((*(int *)(*piVar7 + 0xb4) == 0) || (*(int *)(*(int *)(iVar8 + 0x1cc) + 4) != 1)) {
    return 0xffffffa1;
  }
  iVar6 = *(int *)(param_2 + 0x14);
  iVar9 = *(int *)(iVar6 + 0x18);
  if (iVar9 != 0) {
    local_7c = iVar9 + 4;
    if (*(int *)(iVar9 + 4) << 0x1f < 0) {
      return 0xffffffea;
    }
    if (*(short *)(iVar9 + 8) == 0 && *(int *)(iVar9 + 4) == 0) {
      return 0xffffffea;
    }
  }
  puVar5 = *(undefined2 **)(iVar6 + 0xa8);
  local_80 = *(undefined2 **)(iVar6 + 0xd0) + 2;
  local_64 = (char)**(undefined2 **)(iVar6 + 0xd0) + -4;
  if (puVar5 != (undefined2 *)0x0) {
    local_68 = puVar5 + 2;
    local_63 = (char)*puVar5 + -4;
  }
  uVar4 = FUN_0001e034(piVar7,param_2,&local_78);
  if (uVar4 != 0) {
    return uVar4;
  }
  iVar9 = cfg80211_reg_can_beacon(piVar7 + 0x50,&local_78,1);
  if (iVar9 == 0) {
    return 0xffffffea;
  }
  switch(local_74) {
  case 0:
  case 6:
  case 7:
    goto switchD_00023542_caseD_0;
  case 1:
  case 2:
    iVar9 = piVar7[0x5b] << 0x1e;
    break;
  case 3:
  case 4:
  case 5:
    if (-1 < piVar7[0x5b] << 0x1e) {
      return 0xffffffea;
    }
    iVar9 = (uint)*(byte *)(piVar7 + 0x5c) << 0x1f;
    break;
  default:
    goto LAB_00023498;
  }
  if (-1 < iVar9) {
LAB_00023498:
    return 0xffffffea;
  }
switchD_00023542_caseD_0:
  iVar9 = *(int *)(param_2 + 0x14);
  local_5c = *(int *)(iVar9 + 0xf0) != 0;
  puVar1 = *(ushort **)(iVar9 + 0x90);
  local_5b = *(int *)(iVar9 + 0x118) != 0;
  if (puVar1 != (ushort *)0x0) {
    uVar4 = ieee80211_get_ratemask(piVar7[*local_78 + 0x81],puVar1 + 2,*puVar1 - 4,auStack_60);
    if (uVar4 != 0) {
      return uVar4;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  iVar6 = *(int *)(iVar9 + 0x250);
  if (iVar6 == 0) {
    if (*(int *)(iVar9 + 0x7c) != 0) {
      return 0xffffffea;
    }
  }
  else {
    local_32 = *(undefined4 *)(iVar6 + 4);
    local_2e = *(undefined4 *)(iVar6 + 8);
    local_2a = *(undefined4 *)(iVar6 + 0xc);
    local_26 = *(undefined4 *)(iVar6 + 0x10);
    local_22 = *(undefined4 *)(iVar6 + 0x14);
    local_1e = *(undefined4 *)(iVar6 + 0x18);
    local_1a = *(undefined2 *)(iVar6 + 0x1c);
    iVar6 = *(int *)(iVar9 + 0x7c);
    if (iVar6 != 0) {
      local_4c = *(undefined4 *)(iVar6 + 4);
      uStack_48 = *(undefined4 *)(iVar6 + 8);
      uStack_40 = *(undefined4 *)(iVar6 + 0x10);
      uStack_44 = *(undefined4 *)(iVar6 + 0xc);
      local_3c = *(undefined4 *)(iVar6 + 0x14);
      uStack_38 = *(undefined4 *)(iVar6 + 0x18);
      local_34 = *(undefined2 *)(iVar6 + 0x1c);
    }
  }
  if (*(int *)(iVar9 + 0x1ac) != 0) {
    iVar9 = FUN_00017f20(piVar7,auStack_58,*(undefined4 *)(*(int *)(iVar9 + 0x1ac) + 4));
    if (iVar9 == 0) {
      return 0xffffffea;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  if (local_5b == '\0') {
    uVar4 = 0;
  }
  else {
    puVar1 = *(ushort **)(iVar9 + 0x144);
    uVar4 = 0;
    if (puVar1 != (ushort *)0x0) {
      local_81 = '\0';
      if ((((int)(*puVar1 - 4) < 4) || (puVar1[2] < 4)) ||
         ((int)(*puVar1 - 4) < (int)(uint)puVar1[2])) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00023338(piVar7,puVar1,&local_81);
        if (0xfffff000 < uVar4) {
          return uVar4;
        }
        if ((local_74 != 0) && (local_81 != '\0')) {
          kzfree();
          return 0xffffffea;
        }
        iVar9 = *(int *)(param_2 + 0x14);
      }
    }
  }
  local_5a = *(int *)(iVar9 + 0x110) != 0;
  local_59 = *(int *)(iVar9 + 0x2fc) != 0;
  uVar3 = cfg80211_join_ibss(piVar7,iVar8,&local_80,uVar4);
  if (uVar3 == 0) {
    return 0;
  }
  kzfree(uVar4);
  return uVar3;
}
