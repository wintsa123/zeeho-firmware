// 功能：实现 strcspn：处理相关业务逻辑；调用 strchrnul，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：strcspn
// 地址：0x41dc9dec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t strcspn(char *__s,char *__reject)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  char *pcVar6;
  uint __c;
  byte *pbVar7;
  byte local_118 [4];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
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
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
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
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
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

  __c = (uint)(byte)*__reject;
  if ((__c == 0) || (__reject[1] == '\0')) {
    pcVar6 = strchrnul(__s,__c);
    return (int)pcVar6 - (int)__s;
  }
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_118[0] = 0;
  local_118[1] = 0;
  local_118[2] = 0;
  local_118[3] = 0;
  local_108 = 0;
  uStack_104 = uStack_114;
  local_100 = 0;
  uStack_fc = uStack_114;
  local_f8 = 0;
  uStack_f4 = uStack_114;
  local_f0 = 0;
  uStack_ec = uStack_114;
  local_e8 = 0;
  uStack_e4 = uStack_114;
  local_e0 = 0;
  uStack_dc = uStack_114;
  local_d8 = 0;
  uStack_d4 = uStack_114;
  uStack_d0 = uStack_110;
  uStack_cc = uStack_10c;
  local_c8 = 0;
  uStack_c4 = uStack_114;
  local_c0 = 0;
  uStack_bc = uStack_114;
  local_b8 = 0;
  uStack_b4 = uStack_114;
  local_b0 = 0;
  uStack_ac = uStack_114;
  local_a8 = 0;
  uStack_a4 = uStack_114;
  local_a0 = 0;
  uStack_9c = uStack_114;
  local_98 = 0;
  uStack_94 = uStack_114;
  uStack_90 = uStack_110;
  uStack_8c = uStack_10c;
  local_88 = 0;
  uStack_84 = uStack_114;
  local_80 = 0;
  uStack_7c = uStack_114;
  local_78 = 0;
  uStack_74 = uStack_114;
  local_70 = 0;
  uStack_6c = uStack_114;
  local_68 = 0;
  uStack_64 = uStack_114;
  local_60 = 0;
  uStack_5c = uStack_114;
  local_58 = 0;
  uStack_54 = uStack_114;
  uStack_50 = uStack_110;
  uStack_4c = uStack_10c;
  local_48 = 0;
  uStack_44 = uStack_114;
  local_40 = 0;
  uStack_3c = uStack_114;
  local_38 = 0;
  uStack_34 = uStack_114;
  local_30 = 0;
  uStack_2c = uStack_114;
  local_28 = 0;
  uStack_24 = uStack_114;
  local_20 = 0;
  uStack_1c = uStack_114;
  while (local_118[__c] = 1, __c != 0) {
    __reject = __reject + 1;
    __c = (uint)(byte)*__reject;
  }
  pbVar5 = (byte *)0x0;
  if ((((local_118[(byte)*__s] == 0) && (pbVar5 = (byte *)0x1, local_118[(byte)__s[1]] == 0)) &&
      (pbVar5 = (byte *)0x2, local_118[(byte)__s[2]] == 0)) &&
     (pbVar5 = (byte *)0x3, local_118[(byte)__s[3]] == 0)) {
    pbVar7 = (byte *)((uint)__s & 0xfffffffc);
    do {
      pbVar5 = pbVar7 + 4;
      pbVar1 = pbVar7 + 6;
      pbVar2 = pbVar7 + 7;
      pbVar3 = pbVar7 + 5;
      bVar4 = local_118[*pbVar5];
      pbVar7 = pbVar5;
    } while ((local_118[*pbVar2] == 0 && local_118[*pbVar1] == 0) &&
             (local_118[*pbVar3] == 0 && bVar4 == 0));
    if (local_118[*pbVar3] == 0 && bVar4 == 0) {
      return (size_t)(pbVar5 + (-(uint)local_118[*pbVar1] - (int)__s) + 3);
    }
    pbVar5 = pbVar5 + (-(uint)bVar4 - (int)__s) + 1;
  }
  return (size_t)pbVar5;
}
