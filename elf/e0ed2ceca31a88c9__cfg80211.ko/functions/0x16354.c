// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cfg80211_find_ie_match、memcmp，操作全局量 LAB_00016472，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016354
// 地址：0x16354
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint FUN_00016354(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 != 0) {
    iVar8 = *(int *)(param_2 + 8);
    if (iVar8 == 0) {
      return 1;
    }
    uVar5 = *(ushort *)(param_1 + 0x1e) & 3;
    if ((*(ushort *)(param_1 + 0x1e) & 3) == 0) {
      iVar9 = cfg80211_find_ie_match
                        (0x72,iVar7 + 0x15,*(undefined4 *)(iVar7 + 0x10),uVar5,uVar5,uVar5);
    }
    else {
      iVar9 = 0;
    }
    uVar5 = *(ushort *)(param_2 + 0x1e) & 3;
    if ((*(ushort *)(param_2 + 0x1e) & 3) == 0) {
      iVar2 = cfg80211_find_ie_match
                        (0x72,iVar8 + 0x15,*(undefined4 *)(iVar8 + 0x10),uVar5,uVar5,uVar5);
      if (iVar9 != 0 && iVar2 != 0) {
        uVar1 = (uint)*(byte *)(iVar9 + 1);
        if (uVar1 == *(byte *)(iVar2 + 1)) {
          uVar1 = memcmp((void *)(iVar9 + 2),(void *)(iVar2 + 2),uVar1);
        }
        else {
          uVar1 = *(byte *)(iVar2 + 1) - uVar1;
        }
        iVar9 = cfg80211_find_ie_match(0x71,iVar7 + 0x15,*(undefined4 *)(iVar7 + 0x10),0,0,0);
        iVar2 = cfg80211_find_ie_match(0x71,iVar8 + 0x15,*(undefined4 *)(iVar8 + 0x10),0,0,0);
        if (iVar9 != 0 && iVar2 != 0) {
          if (uVar1 != 0) {
            return uVar1;
          }
          uVar1 = (uint)*(byte *)(iVar9 + 1);
          uVar6 = (uint)*(byte *)(iVar2 + 1);
          if (uVar1 == uVar6) {
            uVar1 = memcmp((void *)(iVar9 + 2),(void *)(iVar2 + 2),uVar1);
            return uVar1;
          }
          goto LAB_00016472;
        }
      }
    }
    uVar1 = memcmp((void *)(param_1 + 0x20),(void *)(param_2 + 0x20),6);
    if (uVar1 != 0) {
      return uVar1;
    }
    iVar7 = cfg80211_find_ie_match(0,iVar7 + 0x15,*(undefined4 *)(iVar7 + 0x10),0,0,0);
    iVar8 = cfg80211_find_ie_match(0,iVar8 + 0x15,*(undefined4 *)(iVar8 + 0x10),0,0,0);
    if (iVar7 == 0 && iVar8 == 0) {
      return 0;
    }
    if (iVar7 != 0) {
      if (iVar8 == 0) {
        return 1;
      }
      if (param_3 == 1) {
        return (uint)*(byte *)(iVar8 + 1);
      }
      if (param_3 != 2) {
        uVar1 = (uint)*(byte *)(iVar7 + 1);
        uVar6 = (uint)*(byte *)(iVar8 + 1);
        if (uVar1 == uVar6) {
          uVar1 = memcmp((void *)(iVar7 + 2),(void *)(iVar8 + 2),uVar1);
          return uVar1;
        }
LAB_00016472:
        return uVar6 - uVar1;
      }
      uVar1 = (uint)*(byte *)(iVar7 + 1);
      if (uVar1 != *(byte *)(iVar8 + 1)) {
        return *(byte *)(iVar8 + 1) - uVar1;
      }
      if (uVar1 == 0) {
        return 0;
      }
      pcVar3 = (char *)(iVar8 + 1);
      pcVar4 = pcVar3 + uVar1;
      while (pcVar3 = pcVar3 + 1, *pcVar3 == '\0') {
        if (pcVar3 == pcVar4) {
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}
