// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __memzero、memcpy、cfg80211_supported_cipher_suite，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00020a28
// 地址：0x20a28
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00020a28(int param_1,int param_2,uint *param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;

  __memzero(param_3,0x3c,param_3,param_4,param_4);
  *(bool *)(param_3 + 0xb) = *(int *)(*(int *)(param_2 + 0x14) + 0x110) != 0;
  iVar5 = *(int *)(*(int *)(param_2 + 0x14) + 0x198);
  if (iVar5 == 0) {
    *(undefined2 *)((int)param_3 + 0x2e) = 0x8e88;
    iVar5 = *(int *)(param_2 + 0x14);
  }
  else {
    uVar1 = *(ushort *)(iVar5 + 4);
    *(ushort *)((int)param_3 + 0x2e) = uVar1 << 8 | uVar1 >> 8;
    if (((uint)(uVar1 != 0x888e) & (*(uint *)(param_1 + 0x164) ^ 0x80) >> 7) != 0) {
      return 0xffffffea;
    }
    iVar5 = *(int *)(param_2 + 0x14);
    if (*(int *)(iVar5 + 0x19c) != 0) {
      *(undefined1 *)(param_3 + 0xc) = 1;
      iVar5 = *(int *)(param_2 + 0x14);
    }
  }
  puVar3 = *(ushort **)(iVar5 + 0x124);
  if (puVar3 != (ushort *)0x0) {
    uVar4 = *puVar3 - 4;
    uVar7 = uVar4 >> 2;
    param_3[2] = uVar7;
    if (param_4 < (int)uVar7 || (uVar4 & 3) != 0) {
      return 0xffffffea;
    }
    memcpy(param_3 + 3,puVar3 + 2,uVar4);
    if (uVar7 != 0) {
      iVar5 = 0;
      puVar6 = param_3 + 3;
      do {
        iVar5 = iVar5 + 1;
        iVar2 = cfg80211_supported_cipher_suite(param_1 + 0x140,*puVar6);
        if (iVar2 == 0) {
          return 0xffffffea;
        }
        puVar6 = puVar6 + 1;
      } while (iVar5 < (int)param_3[2]);
    }
    iVar5 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar5 + 0x128) != 0) {
    param_3[1] = *(uint *)(*(int *)(iVar5 + 0x128) + 4);
    iVar5 = cfg80211_supported_cipher_suite(param_1 + 0x140);
    if (iVar5 == 0) {
      return 0xffffffea;
    }
    iVar5 = *(int *)(param_2 + 0x14);
  }
  if (*(int *)(iVar5 + 300) != 0) {
    uVar4 = *(uint *)(*(int *)(iVar5 + 300) + 4);
    *param_3 = uVar4;
    if ((uVar4 & 0xfffffffc) != 0) {
      return 0xffffffea;
    }
    iVar5 = *(int *)(param_2 + 0x14);
  }
  puVar3 = *(ushort **)(iVar5 + 0x130);
  if (puVar3 == (ushort *)0x0) {
    return 0;
  }
  uVar4 = *puVar3 - 4;
  param_3[8] = uVar4 >> 2;
  if (uVar4 >> 2 < 3 && (uVar4 & 3) == 0) {
    memcpy(param_3 + 9,puVar3 + 2,uVar4);
    return 0;
  }
  return 0xffffffea;
}
