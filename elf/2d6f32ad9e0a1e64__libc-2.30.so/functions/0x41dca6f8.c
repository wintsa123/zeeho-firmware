// 功能：实现 strspn：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xfffffffc，返回处理结果。
// 名称：strspn
// 地址：0x41dca6f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t strspn(char *__s,char *__accept)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte local_110 [4];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar6 = (uint)(byte)*__accept;
  if (uVar6 == 0) {
    return 0;
  }
  if ((byte)__accept[1] == 0) {
    if ((byte)*__s == uVar6) {
      pbVar5 = (byte *)__s;
      do {
        pbVar5 = pbVar5 + 1;
      } while (*pbVar5 == uVar6);
      return (int)pbVar5 - (int)__s;
    }
  }
  else {
    uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pbVar5 = (byte *)(__accept + 1);
    local_110[0] = 0;
    local_110[1] = 0;
    local_110[2] = 0;
    local_110[3] = 0;
    local_100 = 0;
    uStack_fc = uStack_10c;
    local_f8 = 0;
    uStack_f4 = uStack_10c;
    local_f0 = 0;
    uStack_ec = uStack_10c;
    local_e8 = 0;
    uStack_e4 = uStack_10c;
    local_e0 = 0;
    uStack_dc = uStack_10c;
    local_d8 = 0;
    uStack_d4 = uStack_10c;
    local_d0 = 0;
    uStack_cc = uStack_10c;
    uStack_c8 = uStack_108;
    uStack_c4 = uStack_104;
    local_c0 = 0;
    uStack_bc = uStack_10c;
    local_b8 = 0;
    uStack_b4 = uStack_10c;
    local_b0 = 0;
    uStack_ac = uStack_10c;
    local_a8 = 0;
    uStack_a4 = uStack_10c;
    local_a0 = 0;
    uStack_9c = uStack_10c;
    local_98 = 0;
    uStack_94 = uStack_10c;
    local_90 = 0;
    uStack_8c = uStack_10c;
    uStack_88 = uStack_108;
    uStack_84 = uStack_104;
    local_80 = 0;
    uStack_7c = uStack_10c;
    local_78 = 0;
    uStack_74 = uStack_10c;
    local_70 = 0;
    uStack_6c = uStack_10c;
    local_68 = 0;
    uStack_64 = uStack_10c;
    local_60 = 0;
    uStack_5c = uStack_10c;
    local_58 = 0;
    uStack_54 = uStack_10c;
    local_50 = 0;
    uStack_4c = uStack_10c;
    uStack_48 = uStack_108;
    uStack_44 = uStack_104;
    local_40 = 0;
    uStack_3c = uStack_10c;
    local_38 = 0;
    uStack_34 = uStack_10c;
    local_30 = 0;
    uStack_2c = uStack_10c;
    local_28 = 0;
    uStack_24 = uStack_10c;
    local_20 = 0;
    uStack_1c = uStack_10c;
    local_18 = 0;
    uStack_14 = uStack_10c;
    uVar7 = (uint)(byte)__accept[1];
    while (local_110[uVar6] = 1, uVar7 != 0) {
      pbVar5 = pbVar5 + 1;
      uVar6 = uVar7;
      uVar7 = (uint)*pbVar5;
    }
    if (local_110[(byte)*__s] != 0) {
      if (local_110[(byte)__s[1]] == 0) {
        return 1;
      }
      if (local_110[(byte)__s[2]] == 0) {
        return 2;
      }
      if (local_110[(byte)__s[3]] == 0) {
        return 3;
      }
      pbVar5 = (byte *)((uint)__s & 0xfffffffc);
      do {
        pbVar1 = pbVar5 + 4;
        pbVar2 = pbVar5 + 6;
        pbVar3 = pbVar5 + 7;
        bVar4 = local_110[pbVar5[5]] & local_110[*pbVar1];
        pbVar5 = pbVar1;
      } while ((bVar4 & local_110[*pbVar3] & local_110[*pbVar2]) != 0);
      if (bVar4 == 0) {
        return (size_t)(pbVar1 + ((uint)local_110[*pbVar1] - (int)__s));
      }
      return (size_t)(pbVar1 + ((local_110[*pbVar2] + 2) - (int)__s));
    }
  }
  return 0;
}
