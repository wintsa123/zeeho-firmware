// 功能：实现 cfg80211_wext_siwauth：处理相关业务逻辑；操作全局量 LAB_0002b676，按多分支选择处理路径，读写参数对象字段，使用常量 0x1cc、0xffffffa1、0xfff。
// 名称：cfg80211_wext_siwauth
// 地址：0x2b4e8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_siwauth(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  iVar2 = *(int *)(param_1 + 0x1cc);
  if (*(int *)(iVar2 + 4) != 2) {
switchD_0002b4fc_caseD_4:
    return 0xffffffa1;
  }
  switch(*(ushort *)((int)param_3 + 6) & 0xfff) {
  case 0:
    uVar4 = *param_3;
    if ((uVar4 & 0xfffffff8) != 0) {
      return 0xffffffea;
    }
    if ((int)(uVar4 << 0x1f) < 0) {
      if ((uVar4 & 6) != 0) {
        return 0xffffffea;
      }
      *(uint *)(iVar2 + 0x164) = *(uint *)(iVar2 + 0x164) & 0xfffffffc;
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      *(uint *)(iVar2 + 0x164) = *(uint *)(iVar2 + 0x164) | 1;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      *(uint *)(iVar2 + 0x164) = *(uint *)(iVar2 + 0x164) | 2;
      return 0;
    }
    break;
  case 1:
    iVar1 = iVar2 + 0x170;
    uVar4 = *param_3;
    bVar5 = (uVar4 & 2) != 0;
    if (bVar5) {
      *(undefined4 *)(iVar2 + 0x170) = 0xfac01;
    }
    uVar3 = (uint)bVar5;
    if ((int)(uVar4 << 0x1b) < 0) {
      *(undefined4 *)(iVar1 + uVar3 * 4) = 0xfac05;
      uVar3 = uVar3 + 1;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      *(undefined4 *)(iVar1 + uVar3 * 4) = 0xfac02;
      uVar3 = uVar3 + 1;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      *(undefined4 *)(iVar1 + uVar3 * 4) = 0xfac04;
      uVar3 = uVar3 + 1;
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      *(undefined4 *)(iVar1 + uVar3 * 4) = 0xfac06;
      uVar3 = uVar3 + 1;
    }
    *(uint *)(iVar2 + 0x16c) = uVar3;
    return 0;
  case 2:
    uVar4 = *param_3;
    if ((uVar4 & 2) != 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0xfac01;
      return 0;
    }
    if ((uVar4 & 0x10) != 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0xfac05;
      return 0;
    }
    if ((uVar4 & 4) != 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0xfac02;
      return 0;
    }
    if ((uVar4 & 8) != 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0xfac04;
      return 0;
    }
    if ((uVar4 & 0x20) != 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0xfac06;
      return 0;
    }
    if ((int)(uVar4 << 0x1f) < 0) {
      *(undefined4 *)(iVar2 + 0x168) = 0;
      return 0;
    }
    return 0xffffffea;
  case 3:
    uVar4 = *param_3;
    if ((uVar4 & 0xfffffffc) != 0) {
      return 0xffffffea;
    }
    bVar5 = (uVar4 & 1) != 0;
    if (bVar5) {
      *(undefined4 *)(iVar2 + 0x188) = 0xfac01;
    }
    uVar3 = (uint)bVar5;
    if ((int)(uVar4 << 0x1e) < 0) {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar2 + iVar1 + 0x188) = 0xfac02;
    }
    *(uint *)(iVar2 + 0x184) = uVar3;
    break;
  default:
    goto switchD_0002b4fc_caseD_4;
  case 5:
  case 7:
  case 8:
  case 0xc:
    break;
  case 6:
    uVar4 = *param_3;
    if (uVar4 == 0) {
      return 0xffffffea;
    }
    if ((uVar4 & 0xfffffff8) != 0) {
      return 0xffffffea;
    }
    if ((int)(uVar4 << 0x1f) < 0) {
      *(undefined4 *)(iVar2 + 0x150) = 0;
      if ((int)(uVar4 << 0x1e) < 0) {
        *(undefined4 *)(iVar2 + 0x150) = 1;
        goto LAB_0002b676;
      }
    }
    else {
      if (-1 < (int)(uVar4 << 0x1e)) {
        if ((int)(uVar4 << 0x1d) < 0) {
          *(undefined4 *)(iVar2 + 0x150) = 3;
          return 0;
        }
        return 0;
      }
      *(undefined4 *)(iVar2 + 0x150) = 1;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
LAB_0002b676:
      *(undefined4 *)(iVar2 + 0x150) = 5;
      return 0;
    }
    break;
  case 10:
    *(bool *)(iVar2 + 0x15c) = *param_3 != 0;
    return 0;
  }
  return 0;
}
