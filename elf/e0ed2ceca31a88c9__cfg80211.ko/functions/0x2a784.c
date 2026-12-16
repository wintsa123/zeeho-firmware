// 功能：实现 cfg80211_chandef_usable：处理相关业务逻辑；调用 cfg80211_chandef_valid、warn_slowpath_null、FUN_0002a728，使用字符串 "net/wireless/chan.c"，并访问全局量 LAB_0002a808，按多分支选择处理路径。
// 名称：cfg80211_chandef_usable
// 地址：0x2a784
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_chandef_usable(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x270);
    return 0;
  }
  piVar3 = (int *)*param_2;
  iVar1 = *(int *)(param_1 + *piVar3 * 4 + 0xc4);
  switch(param_2[1]) {
  case 1:
    if (*(char *)(iVar1 + 0x16) == '\0') {
      return 0;
    }
  case 0:
    uVar2 = param_2[2];
    param_3 = param_3 | 0x800;
    uVar4 = 0x14;
    break;
  case 2:
    if (*(char *)(iVar1 + 0x16) == '\0') {
      return 0;
    }
    if ((*(ushort *)(iVar1 + 0x14) & 0x4002) != 2) {
      return 0;
    }
    uVar2 = param_2[2];
    if ((uVar2 < *(ushort *)(piVar3 + 1)) && (piVar3[2] << 0x1a < 0)) {
      return 0;
    }
    if ((*(ushort *)(piVar3 + 1) < uVar2) && (piVar3[2] << 0x1b < 0)) {
      return 0;
    }
    param_3 = param_3 | 0x40;
    uVar4 = 0x28;
    break;
  case 4:
    if ((*(uint *)(iVar1 + 0x30) & 0xc) != 8) {
      return 0;
    }
  case 3:
    if (*(char *)(iVar1 + 0x2c) == '\0') {
      return 0;
    }
    uVar2 = param_2[2];
    param_3 = param_3 | 0xc0;
    uVar4 = 0x50;
    break;
  case 5:
    if (*(char *)(iVar1 + 0x2c) == '\0') {
      return 0;
    }
    if (((*(uint *)(iVar1 + 0x30) & 0xc) - 4 & 0xfffffff8) != 0) {
      return 0;
    }
    uVar2 = param_2[2];
    param_3 = param_3 | 0x140;
    uVar4 = 0xa0;
    break;
  case 6:
    uVar4 = 5;
    goto LAB_0002a808;
  case 7:
    param_3 = param_3 | 0x1000;
    uVar4 = 10;
LAB_0002a808:
    param_3 = param_3 | 0x40;
    iVar1 = FUN_0002a728(param_1,param_2[2],uVar4,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    goto LAB_0002a7d2;
  default:
    if (_LANCHOR0 == '\0') {
      _LANCHOR0 = 1;
      warn_slowpath_null("net/wireless/chan.c",0x2aa);
      return 0;
    }
    return 0;
  }
  iVar1 = FUN_0002a728(param_1,uVar2,uVar4,param_3);
  if (iVar1 == 0) {
    return 0;
  }
LAB_0002a7d2:
  if (param_2[3] != 0) {
    iVar1 = FUN_0002a728(param_1,param_2[3],uVar4,param_3);
  }
  return iVar1;
}
