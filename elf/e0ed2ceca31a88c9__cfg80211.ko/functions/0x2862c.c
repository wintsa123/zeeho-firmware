// 功能：实现 cfg80211_dfs_channels_update_work：设置、写入或发送数据；调用 rtnl_lock、cfg80211_chandef_create、nl80211_radar_notify、rtnl_unlock、queue_delayed_work_on，操作全局量 LAB_00028680，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_dfs_channels_update_work
// 地址：0x2862c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_dfs_channels_update_work(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  undefined1 auStack_38 [20];

  rtnl_lock();
  uVar8 = 0;
  bVar1 = false;
  puVar9 = (undefined4 *)(param_1 + 0x124);
  do {
    puVar10 = puVar9 + 1;
    piVar7 = (int *)*puVar9;
    if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[3], 0 < iVar3)) {
      iVar6 = 0;
LAB_00028680:
      do {
        iVar2 = jiffies;
        iVar4 = iVar6 * 0x34 + *piVar7;
        if (*(int *)(iVar4 + 0x28) == 1) {
          iVar5 = *(int *)(iVar4 + 0x2c) + 180000;
          if (jiffies - iVar5 < 0) {
            if (bVar1) {
              iVar6 = iVar6 + 1;
              if ((uint)(iVar5 - jiffies) <= uVar8) {
                uVar8 = iVar5 - jiffies;
              }
              if (iVar3 <= iVar6) break;
              goto LAB_00028680;
            }
            uVar8 = iVar5 - jiffies;
            bVar1 = true;
          }
          else {
            *(undefined4 *)(iVar4 + 0x28) = 0;
            *(int *)(iVar4 + 0x2c) = iVar2;
            cfg80211_chandef_create(auStack_38,iVar4,0);
            nl80211_radar_notify(param_1 + -0xe0,auStack_38,3,0,0x2080020);
            iVar3 = piVar7[3];
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    puVar9 = puVar10;
    if (puVar10 == (undefined4 *)(param_1 + 0x130)) {
      rtnl_unlock();
      if (bVar1) {
        queue_delayed_work_on(1,cfg80211_wq,param_1,uVar8);
        return;
      }
      return;
    }
  } while( true );
}
