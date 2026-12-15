// 功能：实现 nl80211_get_reg_dump：输出日志或调试信息；调用 rtnl_lock、FUN_00023d20、get_wiphy_regdom、rtnl_unlock，操作全局量 LAB_00023ea6，根据条件分支处理，包含循环遍历。
// 名称：nl80211_get_reg_dump
// 地址：0x23e24
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_get_reg_dump(int param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  iVar5 = *(int *)(param_2 + 0x30);
  rtnl_lock();
  iVar2 = extraout_r1;
  if (iVar5 == 0 && cfg80211_regdomain != 0) {
    uVar6 = FUN_00023d20(param_1,param_2,*(undefined4 *)(*(int *)(param_2 + 4) + 8),0,
                         cfg80211_regdomain);
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    iVar4 = (int)uVar6;
    if (iVar4 < 0) goto LAB_00023ea6;
  }
  iVar4 = 1;
  for (puVar3 = cfg80211_rdev_list; (undefined4 **)puVar3 != &cfg80211_rdev_list;
      puVar3 = (undefined4 *)*puVar3) {
    iVar1 = get_wiphy_regdom(puVar3 + 0x4f,iVar2);
    iVar2 = param_2;
    if (iVar1 != 0) {
      if (iVar5 < iVar4 + 1) {
        uVar6 = FUN_00023d20(param_1,param_2,*(undefined4 *)(*(int *)(param_2 + 4) + 8),
                             puVar3 + 0x4f,iVar1);
        iVar2 = (int)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 < 0) break;
      }
      iVar4 = iVar4 + 1;
    }
  }
  *(int *)(param_2 + 0x30) = iVar4;
  iVar4 = *(int *)(param_1 + 0x54);
LAB_00023ea6:
  rtnl_unlock();
  return iVar4;
}
