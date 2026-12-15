// 功能：实现 cfg80211_is_gratuitous_arp_unsolicited_na：检查条件或比较数据并返回判断结果；调用 __pskb_pull_tail、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_is_gratuitous_arp_unsolicited_na
// 地址：0x12840
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

bool cfg80211_is_gratuitous_arp_unsolicited_na(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xa8);
  if (*(short *)(iVar4 + 0xc) == 0x608) {
    uVar3 = *(uint *)(param_1 + 0x54);
    if (((0x29 < uVar3 - *(int *)(param_1 + 0x58)) ||
        ((0x29 < uVar3 &&
         (iVar2 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x2a) - uVar3), iVar2 != 0)))
        ) && ((*(short *)(iVar4 + 0x14) - 0x100U & 0xfeff) == 0)) {
      if ((((*(char *)(iVar4 + 0x1c) == *(char *)(iVar4 + 0x26)) &&
           (*(char *)(iVar4 + 0x1d) == *(char *)(iVar4 + 0x27))) &&
          (*(char *)(iVar4 + 0x1e) == *(char *)(iVar4 + 0x28))) &&
         (*(char *)(iVar4 + 0x1f) == *(char *)(iVar4 + 0x29))) {
        bVar1 = 0;
      }
      else {
        bVar1 = 1;
      }
      return (bool)(bVar1 ^ 1);
    }
  }
  else if (*(short *)(iVar4 + 0xc) == -0x227a) {
    uVar3 = *(uint *)(param_1 + 0x54);
    if (((0x3d < uVar3 - *(int *)(param_1 + 0x58)) ||
        ((0x3d < uVar3 &&
         (iVar2 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x3e) - uVar3), iVar2 != 0)))
        ) && (*(char *)(iVar4 + 0x36) == -0x78)) {
      iVar4 = memcmp((void *)(iVar4 + 0x16),(void *)(iVar4 + 0x26),0x10);
      return iVar4 == 0;
    }
  }
  return false;
}
