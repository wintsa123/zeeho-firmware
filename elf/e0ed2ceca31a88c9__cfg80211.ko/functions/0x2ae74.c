// 功能：实现 cfg80211_get_chan_state：查询、读取或获取所需数据；调用 warn_slowpath_null、cfg80211_chandef_dfs_required，使用字符串 "net/wireless/chan.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：cfg80211_get_chan_state
// 地址：0x2ae74
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_get_chan_state(undefined4 *param_1,int *param_2,undefined4 *param_3,byte *param_4)

{
  undefined4 uVar1;
  int iVar2;

  *param_2 = 0;
  *param_3 = 0;
  if ((param_1[4] == 0) || (*(int *)(param_1[4] + 0x30) << 0x1f < 0)) {
    uVar1 = param_1[1];
    switch(uVar1) {
    case 0:
    case 0xd:
      warn_slowpath_null("net/wireless/chan.c",0x3c9);
      return;
    case 1:
      if (param_1[0x23] != 0) {
        *param_2 = *(int *)(param_1[0x23] + 0x48);
        if (*(char *)(param_1 + 0x2c) == '\0') {
          uVar1 = 2;
        }
        else if (*(char *)((int)param_1 + 0xb1) != '\0') {
          uVar1 = 2;
        }
        *param_3 = uVar1;
        if (*(char *)((int)param_1 + 0xb1) != '\0') {
          *param_4 = (byte)(1 << (param_1[0x29] & 0xff)) | *param_4;
        }
      }
      break;
    case 2:
    case 8:
      if (param_1[0x23] != 0) {
        *param_2 = *(int *)(param_1[0x23] + 0x48);
        *param_3 = 1;
      }
      break;
    case 3:
    case 9:
      if (*(char *)(param_1 + 0x30) == '\0') {
        if (param_1[0x2e] != 0) {
          *param_2 = param_1[0x28];
          *param_3 = 1;
          iVar2 = cfg80211_chandef_dfs_required(*param_1,param_1 + 0x28,param_1[1]);
          if (iVar2 < 0) {
            warn_slowpath_null("net/wireless/chan.c",0x3a7);
          }
          else if (iVar2 != 0) {
            *param_4 = (byte)(1 << (param_1[0x29] & 0xff)) | *param_4;
          }
        }
      }
      else {
        *param_2 = param_1[0x28];
        *param_3 = 1;
        *param_4 = (byte)(1 << (param_1[0x29] & 0xff)) | *param_4;
      }
      break;
    case 7:
      if (*(char *)((int)param_1 + 0x57) != '\0') {
        *param_2 = param_1[0x28];
        *param_3 = 1;
        iVar2 = cfg80211_chandef_dfs_required(*param_1,param_1 + 0x28,param_1[1]);
        if (iVar2 < 0) {
          warn_slowpath_null("net/wireless/chan.c",0x3b4);
        }
        else if (iVar2 != 0) {
          *param_4 = (byte)(1 << (param_1[0x29] & 0xff)) | *param_4;
        }
      }
      break;
    case 0xb:
      if (param_1[0x28] != 0) {
        *param_2 = param_1[0x28];
        *param_3 = 1;
      }
    }
  }
  return;
}
