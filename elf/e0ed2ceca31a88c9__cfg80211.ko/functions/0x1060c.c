// 功能：实现 wiphy_unregister：清理、释放相关资源或注销对象；调用 software_udf、rtnl_lock、rtnl_unlock、init_wait_entry、prepare_to_wait_event，使用字符串 "net/wireless/core.c"，并访问全局量 LAB_0001072c，根据条件分支处理。
// 名称：wiphy_unregister
// 地址：0x1060c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_unregister(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_2c [24];

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1076a);
    (*pcVar1)();
  }
  piVar5 = (int *)(param_1 + -0x140);
  rtnl_lock();
  iVar6 = *(int *)(param_1 + -0xfc);
  rtnl_unlock();
  if (iVar6 != 0) {
    init_wait_entry(auStack_2c,0);
    while( true ) {
      prepare_to_wait_event(param_1 + -0xf8,auStack_2c,2);
      rtnl_lock();
      iVar6 = *(int *)(param_1 + -0xfc);
      rtnl_unlock();
      if (iVar6 == 0) break;
      schedule();
    }
    finish_wait(param_1 + -0xf8,auStack_2c);
  }
  rtnl_lock();
  nl80211_notify_wiphy(piVar5,4);
  *(undefined1 *)(param_1 + 0x210) = 0;
  if (param_1 + 0x220 != *(int *)(param_1 + 0x220)) {
    warn_slowpath_null("net/wireless/core.c",0x369);
  }
  debugfs_remove_recursive(*(undefined4 *)(param_1 + 0x214));
  iVar6 = *(int *)(param_1 + -0x13c);
  piVar2 = *(int **)(param_1 + -0x138);
  *(int **)(iVar6 + 4) = piVar2;
  *piVar2 = iVar6;
  *(undefined4 *)(param_1 + -0x138) = 0x200;
  synchronize_sched();
  wiphy_regulatory_deregister(param_1);
  cfg80211_rdev_list_generation = cfg80211_rdev_list_generation + 1;
  device_del(param_1 + 0xd8);
  rtnl_unlock();
  flush_work(param_1 + -0xa4);
  cancel_work_sync(param_1 + -0x80);
  flush_work(param_1 + -0x70);
  cancel_delayed_work_sync(param_1 + -0x60);
  flush_work(param_1 + -0x20);
  flush_work(param_1 + -0x10);
  flush_work(param_1 + -0xe0);
  iVar6 = *(int *)(param_1 + 0x98);
  if (iVar6 != 0) {
    if (*(code **)(*piVar5 + 8) != (code *)0x0) {
      (**(code **)(*piVar5 + 8))(param_1,0);
      iVar6 = *(int *)(param_1 + 0x98);
      if (iVar6 == 0) goto LAB_0001072c;
    }
    if (0 < *(int *)(iVar6 + 0x10)) {
      iVar4 = 0;
      do {
        iVar3 = iVar4 * 0x10;
        iVar4 = iVar4 + 1;
        kfree(*(undefined4 *)(*(int *)(iVar6 + 8) + iVar3));
        iVar6 = *(int *)(param_1 + 0x98);
      } while (iVar4 < *(int *)(iVar6 + 0x10));
    }
    kfree(*(undefined4 *)(iVar6 + 8));
    piVar2 = *(int **)(*(int *)(param_1 + 0x98) + 0xc);
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      sock_release(*piVar2);
      piVar2 = *(int **)(*(int *)(param_1 + 0x98) + 0xc);
    }
    kfree(piVar2);
    kfree(*(undefined4 *)(*(int *)(param_1 + 0x98) + 0x14));
    kfree(*(undefined4 *)(param_1 + 0x98));
  }
LAB_0001072c:
  cfg80211_rdev_free_coalesce(piVar5);
  return;
}
