// 功能：实现 nl80211_start_radar_detection：初始化、分配或创建对象并建立所需关联；调用 reg_get_dfs_region、FUN_0001e034、cfg80211_chandef_dfs_required、cfg80211_chandef_dfs_usable、cfg80211_chandef_dfs_cac_time，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB_0001f174，根据条件分支处理。
// 名称：nl80211_start_radar_detection
// 地址：0x1f0a8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_start_radar_detection(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  piVar4 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  puVar3 = *(undefined4 **)(iVar5 + 0x1cc);
  iVar2 = reg_get_dfs_region(*puVar3);
  if (iVar2 == 0) {
LAB_0001f174:
    iVar2 = -0x16;
  }
  else {
    iVar2 = FUN_0001e034(piVar4,param_2,&local_30);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (-1 < piVar4[0x59] << 6) {
      if ((-1 < *(int *)(iVar5 + 0x30) << 0x1d) || (*(char *)(puVar3 + 0x30) != '\0')) {
        return -0x10;
      }
      iVar2 = cfg80211_chandef_dfs_required(*puVar3,&local_30,puVar3[1]);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((iVar2 == 0) || (iVar2 = cfg80211_chandef_dfs_usable(*puVar3,&local_30), iVar2 == 0))
      goto LAB_0001f174;
      if (*(int *)(*piVar4 + 0x144) != 0) {
        iVar2 = cfg80211_chandef_dfs_cac_time(piVar4 + 0x50,&local_30);
        if (iVar2 == 0) {
          iVar2 = 60000;
          warn_slowpath_null("net/wireless/nl80211.c",0x1c86);
        }
        if (*(code **)(*piVar4 + 0x144) == (code *)0x0) {
          return -0x20c;
        }
        iVar5 = (**(code **)(*piVar4 + 0x144))(piVar4 + 0x50,iVar5,&local_30,iVar2);
        uVar1 = jiffies;
        if (iVar5 == 0) {
          puVar3[0x28] = local_30;
          puVar3[0x29] = uStack_2c;
          puVar3[0x2a] = uStack_28;
          puVar3[0x2b] = uStack_24;
          puVar3[0x31] = uVar1;
          puVar3[0x32] = iVar2;
          *(undefined1 *)(puVar3 + 0x30) = 1;
          return 0;
        }
        return iVar5;
      }
    }
    iVar2 = -0x5f;
  }
  return iVar2;
}
