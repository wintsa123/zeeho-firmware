// 功能：实现 nl80211_connect：初始化、分配或创建对象并建立所需关联；调用 __memzero、FUN_00020a28、FUN_0001e018、FUN_00023338、kzfree，操作全局量 LAB_00025b3e、LAB_00025b80，根据条件分支处理，包含循环遍历。
// 名称：nl80211_connect
// 地址：0x25778
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint nl80211_connect(undefined4 param_1,int param_2)

{
  bool bVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int aiStack_108 [5];
  int local_f4;
  undefined4 *local_f0;
  int local_ec;
  ushort *local_e8;
  int local_e4;
  uint local_e0;
  ushort *local_dc;
  int local_d8;
  char local_d4;
  uint local_d0;
  undefined1 auStack_cc [68];
  uint local_88;
  uint local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined2 local_68;
  undefined4 local_66;
  undefined4 local_62;
  undefined4 local_5e;
  undefined4 local_5a;
  undefined4 local_56;
  undefined4 local_52;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 local_34;
  uint local_30;
  uint local_2c;
  undefined1 local_28;
  int local_24;

  iVar7 = *(int *)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  __memzero(aiStack_108 + 4,0xd8);
  iVar9 = *(int *)(param_2 + 0x14);
  puVar2 = *(ushort **)(iVar9 + 0xa8);
  if (puVar2 != (ushort *)0x0) {
    puVar3 = puVar2 + 2;
    for (iVar6 = *puVar2 - 4; iVar6 != 0; iVar6 = (iVar6 + -2) - uVar4) {
      if (iVar6 < 2) {
        return 0xffffffea;
      }
      uVar4 = (uint)*(byte *)((int)puVar3 + 1);
      puVar3 = (ushort *)((int)puVar3 + uVar4 + 2);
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
  if (*(int *)(iVar9 + 0xd4) == 0) {
    local_e0 = 5;
  }
  else {
    local_e0 = *(uint *)(*(int *)(iVar9 + 0xd4) + 4);
    if (4 < local_e0) {
      return 0xffffffea;
    }
    if (((uint)(local_e0 == 4) & (*(uint *)(iVar7 + 0x16c) ^ 0x20) >> 5) != 0) {
      return 0xffffffea;
    }
  }
  local_d4 = *(int *)(iVar9 + 0x118) != 0;
  uVar4 = FUN_00020a28(iVar7,param_2,auStack_cc,5);
  if (uVar4 != 0) {
    return uVar4;
  }
  iVar9 = *(int *)(*(int *)(iVar8 + 0x1cc) + 4);
  if (iVar9 != 2 && iVar9 != 8) {
    return 0xffffffa1;
  }
  bVar1 = false;
  iVar9 = *(int *)(param_2 + 0x14);
  local_84 = 0xffffffff;
  if ((*(int *)(iVar9 + 0x260) != 0) && (*(int *)(iVar7 + 0x164) << 0x12 < 0)) {
    local_84 = (uint)*(ushort *)(*(int *)(iVar9 + 0x260) + 4);
  }
  if (*(int *)(iVar9 + 0x18) == 0) {
    if (*(int *)(iVar9 + 800) != 0) {
      local_ec = *(int *)(iVar9 + 800) + 4;
    }
  }
  else {
    local_f0 = (undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
  }
  puVar2 = *(ushort **)(iVar9 + 0xa8);
  local_e8 = *(ushort **)(iVar9 + 0xd0) + 2;
  local_e4 = **(ushort **)(iVar9 + 0xd0) - 4;
  if (puVar2 != (ushort *)0x0) {
    local_dc = puVar2 + 2;
    local_d8 = *puVar2 - 4;
  }
  if (*(int *)(iVar9 + 0x108) == 0) {
    local_d0 = 0;
  }
  else {
    local_d0 = *(uint *)(*(int *)(iVar9 + 0x108) + 4);
    if (1 < local_d0) {
      return 0xffffffea;
    }
  }
  if (*(int *)(iVar9 + 0x13c) != 0) {
    local_24 = *(int *)(iVar9 + 0x13c) + 4;
  }
  if (*(int *)(iVar9 + 0x98) == 0) {
    if (*(int *)(iVar9 + 0x324) != 0) {
      local_f4 = FUN_0001e018(iVar7 + 0x140);
      iVar9 = local_f4;
      goto joined_r0x00025b5c;
    }
  }
  else {
    aiStack_108[4] = FUN_0001e018(iVar7 + 0x140);
    iVar9 = aiStack_108[4];
joined_r0x00025b5c:
    if (iVar9 == 0) {
      return 0xffffffea;
    }
    iVar9 = *(int *)(param_2 + 0x14);
  }
  if (local_d4 == '\0') {
LAB_00025b3e:
    uVar4 = 0;
  }
  else {
    puVar2 = *(ushort **)(iVar9 + 0x144);
    uVar4 = 0;
    if (puVar2 != (ushort *)0x0) {
      if ((((int)(*puVar2 - 4) < 4) || (puVar2[2] < 4)) ||
         ((int)(*puVar2 - 4) < (int)(uint)puVar2[2])) goto LAB_00025b3e;
      uVar4 = FUN_00023338(iVar7,puVar2,0);
      if (0xfffff000 < uVar4) {
        return uVar4;
      }
      iVar9 = *(int *)(param_2 + 0x14);
    }
  }
  if (*(int *)(iVar9 + 0x24c) != 0) {
    local_88 = local_88 | 1;
  }
  iVar6 = *(int *)(iVar9 + 0x250);
  if (iVar6 == 0) {
    if (*(int *)(iVar9 + 0x7c) != 0) goto LAB_00025b80;
  }
  else {
    local_66 = *(undefined4 *)(iVar6 + 4);
    local_62 = *(undefined4 *)(iVar6 + 8);
    local_5e = *(undefined4 *)(iVar6 + 0xc);
    local_5a = *(undefined4 *)(iVar6 + 0x10);
    local_56 = *(undefined4 *)(iVar6 + 0x14);
    local_52 = *(undefined4 *)(iVar6 + 0x18);
    local_4e = *(undefined2 *)(iVar6 + 0x1c);
    iVar6 = *(int *)(iVar9 + 0x7c);
    if (iVar6 != 0) {
      local_80 = *(undefined4 *)(iVar6 + 4);
      uStack_7c = *(undefined4 *)(iVar6 + 8);
      uStack_74 = *(undefined4 *)(iVar6 + 0x10);
      uStack_78 = *(undefined4 *)(iVar6 + 0xc);
      local_70 = *(undefined4 *)(iVar6 + 0x14);
      uStack_6c = *(undefined4 *)(iVar6 + 0x18);
      local_68 = *(undefined2 *)(iVar6 + 0x1c);
    }
  }
  if (*(int *)(iVar9 + 700) != 0) {
    local_88 = local_88 | 2;
  }
  iVar6 = *(int *)(iVar9 + 0x2c0);
  if (iVar6 == 0) {
    if (*(int *)(iVar9 + 0x274) != 0) goto LAB_00025b80;
  }
  else {
    local_40 = *(undefined4 *)(iVar6 + 4);
    iVar10 = *(int *)(iVar9 + 0x274);
    uStack_3c = *(undefined4 *)(iVar6 + 8);
    uStack_38 = *(undefined4 *)(iVar6 + 0xc);
    if (iVar10 != 0) {
      local_4c = *(undefined4 *)(iVar10 + 4);
      uStack_48 = *(undefined4 *)(iVar10 + 8);
      uStack_44 = *(undefined4 *)(iVar10 + 0xc);
    }
  }
  if (*(int *)(iVar9 + 0x340) != 0) {
    if (((*(uint *)(iVar7 + 0x16c) & 0x280000) != 0x280000) &&
       (-1 < (int)((uint)*(byte *)(iVar7 + 0x170) << 0x1e))) goto LAB_00025b80;
    local_88 = local_88 | 4;
  }
  local_34 = *(int *)(iVar9 + 0x388) != 0;
  if (((bool)local_34) && (*(int *)(iVar7 + 0x20c) == 0)) {
    kzfree(uVar4);
    return 0xffffffa1;
  }
  iVar6 = *(int *)(iVar9 + 0x38c);
  if (iVar6 == 0) {
LAB_00025aba:
    if (*(int *)(iVar9 + 0x414) != 0) {
      if (*(int *)(iVar9 + 0x330) == 0) {
LAB_00025b80:
        kzfree(uVar4);
        return 0xffffffea;
      }
      local_88 = local_88 | 8;
    }
    mutex_lock(*(int *)(iVar8 + 0x1cc) + 0x20);
    uVar5 = cfg80211_connect(iVar7,iVar8,aiStack_108 + 4,uVar4,local_24);
    if (uVar5 == 0) {
      if (*(int *)(*(int *)(param_2 + 0x14) + 0x330) != 0) {
        *(undefined4 *)(*(int *)(iVar8 + 0x1cc) + 0x68) = *(undefined4 *)(param_2 + 4);
        if (local_f0 == (undefined4 *)0x0) {
          __memzero(*(int *)(iVar8 + 0x1cc) + 0x7c,6);
        }
        else {
          iVar7 = *(int *)(iVar8 + 0x1cc);
          *(undefined4 *)(iVar7 + 0x7c) = *local_f0;
          *(undefined2 *)(iVar7 + 0x80) = *(undefined2 *)(local_f0 + 1);
        }
      }
      mutex_unlock(*(int *)(iVar8 + 0x1cc) + 0x20);
    }
    else {
      kzfree(uVar4);
      mutex_unlock(*(int *)(iVar8 + 0x1cc) + 0x20);
    }
    return uVar5;
  }
  if (local_f0 != (undefined4 *)0x0) goto LAB_00025b80;
  uVar5 = (uint)*(ushort *)(iVar6 + 4);
  iVar9 = uVar5 - 4;
  if (((iVar9 < 4) || (uVar5 < 4)) || (iVar9 < (int)uVar5)) goto LAB_00025b32;
  uVar5 = nla_parse(aiStack_108,3,iVar6 + 8,iVar9,&DAT_0002dffc);
  iVar9 = 0;
  if (uVar5 != 0) goto LAB_00025b36;
  do {
    if (aiStack_108[iVar9] != 0) {
      iVar9 = iVar9 + 1;
      if (bVar1) goto LAB_00025b32;
      if (iVar9 == 4) break;
      if (aiStack_108[iVar9] != 0) goto LAB_00025b32;
      bVar1 = true;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 4);
  local_30 = (uint)(aiStack_108[1] != 0);
  if (aiStack_108[2] == 0) {
    uVar5 = local_30;
    if (aiStack_108[3] != 0) {
LAB_00025a8a:
      local_30 = 3;
      local_2c = (uint)*(byte *)(aiStack_108[3] + 4);
      local_28 = *(undefined1 *)(aiStack_108[3] + 5);
      if (2 < local_2c) goto LAB_00025b32;
      uVar5 = *(uint *)(iVar7 + local_2c * 4 + 0x204);
    }
    if (uVar5 != 0) {
LAB_00025aaa:
      if ((int)((*(uint *)(iVar7 + 900) >> local_30) << 0x1f) < 0) {
        iVar9 = *(int *)(param_2 + 0x14);
        goto LAB_00025aba;
      }
    }
  }
  else {
    local_30 = 2;
    local_2c = *(uint *)(aiStack_108[2] + 4);
    if ((local_2c < 3) && (*(int *)(iVar7 + local_2c * 4 + 0x204) != 0)) {
      if (aiStack_108[3] != 0) goto LAB_00025a8a;
      goto LAB_00025aaa;
    }
  }
LAB_00025b32:
  uVar5 = 0xffffffea;
LAB_00025b36:
  kzfree(uVar4);
  return uVar5;
}
