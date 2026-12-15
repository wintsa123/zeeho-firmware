// 功能：实现 nl80211_channel_switch：处理相关业务逻辑；调用 __memzero、FUN_0001ebd4、nla_parse、FUN_0001e034、cfg80211_reg_can_beacon_relax，操作全局量 LAB_0001ed92、LAB_0001eda4，按多分支选择处理路径，包含循环遍历。
// 名称：nl80211_channel_switch
// 地址：0x1ed58
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_channel_switch(undefined4 param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [4];
  int local_90;
  int local_80;
  uint local_78;
  uint local_68;
  ushort *local_64;
  ushort *local_60;
  uint local_5c;
  uint local_58;
  undefined1 auStack_54 [48];
  undefined1 local_24;
  undefined1 local_23;
  char local_22;

  piVar9 = *(int **)(param_2 + 0x18);
  iVar10 = *(int *)(param_2 + 0x1c);
  puVar8 = *(undefined4 **)(iVar10 + 0x1cc);
  if ((*(int *)(*piVar9 + 0x158) == 0) || (-1 < piVar9[0x59] << 8)) {
LAB_0001ed92:
    return -0x5f;
  }
  switch(puVar8[1]) {
  case 1:
    cVar1 = *(char *)((int)puVar8 + 0x56);
    break;
  default:
    goto LAB_0001ed92;
  case 3:
  case 9:
    if (puVar8[0x2e] == 0) {
      return -0x6b;
    }
    bVar2 = true;
    goto LAB_0001eda4;
  case 7:
    cVar1 = *(char *)((int)puVar8 + 0x57);
  }
  if (cVar1 == '\0') {
    return -0x6b;
  }
  bVar2 = false;
LAB_0001eda4:
  __memzero(auStack_a4,0x84);
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar3 + 0x98) == 0) {
    return -0x16;
  }
  iVar6 = *(int *)(iVar3 + 0x2dc);
  if (iVar6 == 0) {
    return -0x16;
  }
  if (bVar2) {
    if (*(int *)(iVar3 + 0x2e4) == 0) {
      return -0x16;
    }
    if (0xff < *(uint *)(iVar6 + 4)) {
      return -0x16;
    }
    local_22 = (char)*(uint *)(iVar6 + 4);
    iVar3 = FUN_0001ebd4(iVar3,auStack_54);
    if (iVar3 != 0) {
      return iVar3;
    }
    puVar5 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x2e4);
    iVar3 = nla_parse(&_LANCHOR3,0x105,puVar5 + 2,*puVar5 - 4,&DAT_0002da90);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_0001ebd4(&_LANCHOR3,auStack_94);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (DAT_00038c0c == (ushort *)0x0) {
      return -0x16;
    }
    local_5c = *DAT_00038c0c - 4;
    if (local_5c == 0) {
      return -0x16;
    }
    if ((int)((uint)*DAT_00038c0c << 0x1f) < 0) {
      return -0x16;
    }
    uVar7 = (uint)*(byte *)((int)piVar9 + 0x382);
    local_5c = local_5c >> 1;
    if ((uVar7 != 0) && (uVar7 < local_5c)) {
      return -0x16;
    }
    local_64 = DAT_00038c0c + 2;
    if (local_5c != 0) {
      puVar5 = DAT_00038c0c + 1;
      puVar4 = puVar5 + local_5c;
      do {
        puVar5 = puVar5 + 1;
        if (local_78 <= *puVar5) {
          return -0x16;
        }
        if (*(char *)(local_90 + (uint)*puVar5) != local_22) {
          return -0x16;
        }
      } while (puVar4 != puVar5);
    }
    if (DAT_00038c10 != (ushort *)0x0) {
      local_58 = *DAT_00038c10 - 4;
      if (local_58 == 0) {
        return -0x16;
      }
      if ((int)((uint)*DAT_00038c10 << 0x1f) < 0) {
        return -0x16;
      }
      local_58 = local_58 >> 1;
      if ((uVar7 != 0) && (uVar7 < local_58)) {
        return -0x16;
      }
      local_60 = DAT_00038c10 + 2;
      if (local_58 != 0) {
        puVar5 = DAT_00038c10 + 1;
        puVar4 = puVar5 + local_58;
        do {
          puVar5 = puVar5 + 1;
          if (local_68 <= *puVar5) {
            return -0x16;
          }
          if (*(char *)(local_80 + (uint)*puVar5) != local_22) {
            return -0x16;
          }
        } while (puVar4 != puVar5);
      }
    }
  }
  else {
    if (0xff < *(uint *)(iVar6 + 4)) {
      return -0x16;
    }
    local_22 = (char)*(uint *)(iVar6 + 4);
  }
  iVar3 = FUN_0001e034(piVar9,param_2,auStack_a4);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = cfg80211_reg_can_beacon_relax(piVar9 + 0x50,auStack_a4,puVar8[1]);
  if (iVar3 == 0) {
    return -0x16;
  }
  iVar3 = cfg80211_chandef_dfs_required(*puVar8,auStack_a4,puVar8[1]);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (iVar3 != 0) {
    local_24 = 1;
  }
  if (*(int *)(*(int *)(param_2 + 0x14) + 0x2e0) != 0) {
    local_23 = 1;
  }
  mutex_lock(puVar8 + 8);
  iVar10 = (**(code **)(*piVar9 + 0x158))(piVar9 + 0x50,iVar10,auStack_a4);
  mutex_unlock(puVar8 + 8);
  return iVar10;
}
