// 功能：实现 cfg80211_netdev_notifier_call：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、cfg80211_update_iface_num、mutex_lock、cfg80211_ibss_wext_join，使用字符串 "net/wireless/core.c"，并访问全局量 LAB_00011596，按多分支选择处理路径。
// 名称：cfg80211_netdev_notifier_call
// 地址：0x11548
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_netdev_notifier_call(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;

  iVar8 = *param_3;
  piVar5 = *(int **)(iVar8 + 0x1cc);
  if (piVar5 == (int *)0x0) {
LAB_00011596:
    return 0;
  }
  iVar7 = *piVar5;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11804);
    (*pcVar1)();
  }
  piVar9 = (int *)(iVar7 + -0x140);
  if (piVar5[1] == 0) {
    param_1 = warn_slowpath_null("net/wireless/core.c",0x43a);
  }
  switch(param_2) {
  case 1:
    cfg80211_update_iface_num(piVar9,piVar5[1],1);
    mutex_lock(piVar5 + 8);
    if (piVar5[1] == 1) {
      cfg80211_ibss_wext_join(piVar9,piVar5);
    }
    else if (piVar5[1] == 2) {
      cfg80211_mgd_wext_connect(piVar9,piVar5);
    }
    param_1 = mutex_unlock(piVar5 + 8);
    *(int *)(iVar7 + -0xfc) = *(int *)(iVar7 + -0xfc) + 1;
    if (((piVar5[1] == 8 || piVar5[1] == 2) && (*(code **)(*piVar9 + 0x100) != (code *)0x0)) &&
       (param_1 = (**(code **)(*piVar9 + 0x100))
                            (iVar7,iVar8,*(undefined1 *)((int)piVar5 + 0xb2),piVar5[0x2d]),
       param_1 != 0)) {
      *(undefined1 *)((int)piVar5 + 0xb2) = 0;
    }
    break;
  case 2:
    cfg80211_update_iface_num(piVar9,piVar5[1],0xffffffff);
    iVar8 = *(int *)(iVar7 + -0xb4);
    if ((iVar8 != 0) && (*(int **)(iVar8 + 0x2c) == piVar5)) {
      if (*(char *)(iVar8 + 0x60) == '\0') {
        warn_slowpath_null("net/wireless/core.c",0x473);
        *(undefined1 *)(*(int *)(iVar7 + -0xb4) + 0x5e) = 1;
      }
      ___cfg80211_scan_done(piVar9,0);
    }
    if ((*(int *)(iVar7 + -0xac) != 0) && (*(int *)(*(int *)(iVar7 + -0xac) + 0x44) == piVar5[4])) {
      warn_slowpath_null("net/wireless/core.c",0x479);
      __cfg80211_stop_sched_scan(piVar9,0);
    }
    *(int *)(iVar7 + -0xfc) = *(int *)(iVar7 + -0xfc) + -1;
    param_1 = __wake_up(iVar7 + -0xf8,3,1,0);
    break;
  default:
    goto LAB_00011596;
  case 5:
    __mutex_init(piVar5 + 8,"&wdev->mtx",&cfg80211_regdomain);
    piVar5[0x21] = (int)(piVar5 + 0x21);
    piVar5[0x22] = (int)(piVar5 + 0x21);
    piVar5[6] = (int)(piVar5 + 6);
    piVar5[7] = (int)(piVar5 + 6);
    iVar2 = *(int *)(iVar7 + -0x100) + 1;
    *(int *)(iVar7 + -0x100) = iVar2;
    piVar5[5] = iVar2;
    iVar2 = *(int *)(iVar7 + 0x220);
    piVar5[2] = iVar2;
    piVar5[3] = iVar7 + 0x220;
    *(int **)(iVar7 + 0x220) = piVar5 + 2;
    *(int **)(iVar2 + 4) = piVar5 + 2;
    *(int *)(iVar7 + -0x104) = *(int *)(iVar7 + -0x104) + 1;
    *(uint *)(iVar8 + 0x88) = *(uint *)(iVar8 + 0x88) | 0x2000;
    iVar7 = sysfs_create_link(iVar8 + 0x2d0,iVar7 + 0xe0,"phy80211");
    if (iVar7 != 0) {
      printk(&_LC10);
    }
    uVar3 = piVar5[1];
    *(undefined2 *)(piVar5 + 0x92) = 0xffff;
    piVar5[0x54] = 5;
    bVar10 = 7 < uVar3;
    if (uVar3 != 8) {
      bVar10 = uVar3 != 1;
    }
    piVar5[4] = iVar8;
    uVar4 = *(uint *)(*piVar5 + 0x24);
    piVar5[0x2d] = -1;
    *(char *)((int)piVar5 + 0xb2) = (char)((uVar4 & 0x1f) >> 4);
    if ((!bVar10 || (uVar3 == 8 || uVar3 == 2)) && ((char)piVar5[0xb] == '\0')) {
      *(uint *)(iVar8 + 0x144) = *(uint *)(iVar8 + 0x144) | 0x40;
    }
    piVar5[0x1b] = -0x20;
    piVar5[0x1e] = (int)cfg80211_autodisconnect_wk;
    piVar5[0x1c] = (int)(piVar5 + 0x1c);
    piVar5[0x1d] = (int)(piVar5 + 0x1c);
    param_1 = nl80211_notify_iface(piVar9,piVar5,7);
    break;
  case 6:
    piVar6 = piVar5 + 2;
    if (piVar6 != (int *)piVar5[2]) {
      nl80211_notify_iface(piVar9,piVar5,8);
      sysfs_remove_link(iVar8 + 0x2d0,"phy80211");
      iVar8 = piVar5[2];
      piVar9 = (int *)piVar5[3];
      *(int **)(iVar8 + 4) = piVar9;
      *piVar9 = iVar8;
      piVar5[3] = 0x200;
      *(int *)(iVar7 + -0x104) = *(int *)(iVar7 + -0x104) + 1;
      cfg80211_mlme_purge_registrations(piVar5);
      kzfree(piVar5[0x84]);
      flush_work(piVar5 + 0x1b);
    }
    synchronize_sched();
    piVar5[2] = (int)piVar6;
    piVar5[3] = (int)piVar6;
    param_1 = cfg80211_process_wdev_events(piVar5);
    if (piVar5[0x23] != 0) {
      warn_slowpath_null("net/wireless/core.c",0x4d3);
      piVar9 = (int *)(piVar5[0x23] + 0x30);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        iVar8 = *piVar9;
        bVar10 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar10);
      *piVar9 = iVar8 + -1;
      if (iVar8 + -1 < 0) {
        warn_slowpath_null("net/wireless/core.h",0xae);
      }
      param_1 = cfg80211_put_bss(*piVar5,piVar5[0x23] + 0x48);
      piVar5[0x23] = 0;
    }
    break;
  case 9:
    param_1 = cfg80211_leave(piVar9,piVar5);
    break;
  case 0xd:
    if (-1 < (int)((uint)(*(ushort *)(*piVar5 + 0x20) >> (piVar5[1] & 0xffU)) << 0x1f)) {
      return 0x8060;
    }
    break;
  case 0x10:
    *(undefined1 **)(iVar8 + 0x2f8) = &_LANCHOR3;
  }
  wireless_nlevent_flush(param_1);
  return 1;
}
