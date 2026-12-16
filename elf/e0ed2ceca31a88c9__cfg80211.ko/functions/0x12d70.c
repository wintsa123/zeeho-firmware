// 功能：实现 cfg80211_calculate_bitrate：处理相关业务逻辑；调用 warn_slowpath_null，使用字符串 "net/wireless/util.c"，并访问全局量 DAT_0002d7b4，按多分支选择处理路径。
// 名称：cfg80211_calculate_bitrate
// 地址：0x12d70
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint cfg80211_calculate_bitrate(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  bVar1 = *param_1;
  uVar3 = (uint)bVar1;
  if ((bVar1 & 3) == 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 2);
  }
  else {
    if ((bVar1 & 8) != 0) {
      if (param_1[1] < 0x20) {
        return *(uint *)(&DAT_0002d7b4 + (uint)param_1[1] * 4);
      }
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = 1;
        warn_slowpath_null("net/wireless/util.c",0x479);
        return 0;
      }
      return 0;
    }
    if ((bVar1 & 2) == 0) {
      uVar2 = (uint)param_1[1];
      if (0x1f < uVar2) {
        if (DAT_00035677 == '\0') {
          DAT_00035677 = 1;
          warn_slowpath_null("net/wireless/util.c",0x4e0);
          return 0;
        }
        return 0;
      }
      iVar4 = 13500000;
      if (param_1[5] != 3) {
        iVar4 = 6500000;
      }
      uVar5 = uVar2 & 7;
      if ((int)(uVar2 << 0x1d) < 0) {
        if (uVar5 == 4) {
          iVar4 = iVar4 * 6;
        }
        else {
          iVar4 = (uVar5 + 3) * iVar4;
        }
      }
      else {
        iVar4 = uVar5 * iVar4 + iVar4;
      }
      uVar2 = iVar4 * ((param_1[1] >> 3) + 1);
      if ((int)(uVar3 << 0x1d) < 0) {
        uVar2 = (uVar2 / 9) * 10;
      }
    }
    else {
      uVar2 = (uint)param_1[1];
      if (9 < uVar2) {
        if (DAT_00035676 == '\0') {
          DAT_00035676 = 1;
          warn_slowpath_null("net/wireless/util.c",0x4b3);
          return 0;
        }
        return uVar3 & 8;
      }
      switch(param_1[5]) {
      case 0:
        iVar4 = 0;
        break;
      default:
        warn_slowpath_null("net/wireless/util.c",0x4c3);
        uVar2 = (uint)param_1[1];
        uVar3 = (uint)*param_1;
        iVar4 = 0;
        break;
      case 3:
        iVar4 = 1;
        break;
      case 4:
        iVar4 = 2;
        break;
      case 5:
        iVar4 = 3;
      }
      uVar2 = *(int *)(&DAT_0002d714 + (iVar4 * 10 + uVar2) * 4) * (uint)param_1[4];
      if ((int)(uVar3 << 0x1d) < 0) {
        uVar2 = (uVar2 / 9) * 10;
      }
    }
    uVar3 = (uVar2 + 50000) / 100000;
  }
  return uVar3;
}
