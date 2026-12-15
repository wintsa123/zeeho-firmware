// 功能：设置 regdom。
// 名称：set_regdom
// 地址：0x157b8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint set_regdom(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_r6;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;

  iVar8 = param_1 + 0xc;
  iVar5 = reg_is_valid_request(iVar8);
  iVar4 = _LANCHOR0;
  if (iVar5 == 0) {
    kfree(param_1);
    return 0xffffffea;
  }
  if (param_2 == 1) {
    unaff_r6 = &cfg80211_regdomain;
  }
  if (param_2 == 1) {
    unaff_r6[1] = 0;
  }
  switch(*(undefined4 *)(iVar4 + 0xc)) {
  case 0:
    if (((iVar8 != 0) && (*(char *)(param_1 + 0xc) == '0')) && (*(char *)(param_1 + 0xd) == '0')) {
      if (_LANCHOR0 == 0) {
        warn_slowpath_null("net/wireless/reg.c",0x14f);
      }
      FUN_00013958(0,param_1);
      DAT_00035310 = param_1;
      goto LAB_0001594c;
    }
    break;
  case 1:
    uVar9 = FUN_00014480(iVar8);
    if (uVar9 != 0) {
      iVar5 = FUN_000142a0(param_1);
      if (iVar5 == 0) {
LAB_00015ac0:
        printk(&_LC21,*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
        FUN_00015014(param_1);
      }
      else {
        uVar9 = (uint)*(byte *)(iVar4 + 0x1c);
        if (uVar9 == 0) {
LAB_00015832:
          FUN_00013958(0,param_1);
          cVar1 = *(char *)(iVar4 + 0x1c);
          goto joined_r0x00015846;
        }
        if ((param_1 != 0 && cfg80211_regdomain != 0) && (iVar5 = FUN_000152b0(param_1), iVar5 != 0)
           ) {
          kfree(param_1);
          FUN_00013958(0,iVar5);
          goto LAB_0001594c;
        }
      }
      uVar7 = 0xffffffea;
      goto LAB_000158d8;
    }
LAB_00015a56:
    FUN_00014228();
    uVar7 = 0xffffff8e;
    goto LAB_000158de;
  case 2:
    if (((iVar8 != 0) && (*(char *)(param_1 + 0xc) == '0')) && (*(char *)(param_1 + 0xd) == '0'))
    break;
    iVar5 = FUN_00014480(iVar8);
    if (iVar5 == 0) goto LAB_00015a56;
    iVar5 = FUN_000142a0(param_1);
    uVar9 = 0;
    if (iVar5 == 0) goto LAB_00015ac0;
    iVar5 = wiphy_idx_to_wiphy(*(undefined4 *)(iVar4 + 8));
    if (iVar5 != 0) {
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        if (*(int *)(iVar5 + 0xd4) != 0) goto LAB_00015a56;
        uVar7 = FUN_000138c0(param_1);
        if (uVar7 < 0xfffff001) {
          *(uint *)(iVar5 + 0xd4) = uVar7;
          FUN_00013958(0,param_1);
        }
        else if (uVar7 != 0) {
          if (uVar7 == 0xffffff8e) goto LAB_00015a56;
          uVar9 = 0;
          goto LAB_000158d8;
        }
      }
      else {
        if ((param_1 == 0 || cfg80211_regdomain == 0) || (iVar8 = FUN_000152b0(param_1), iVar8 == 0)
           ) break;
        iVar6 = *(int *)(iVar5 + 0xd4);
        *(int *)(iVar5 + 0xd4) = param_1;
        if (iVar6 != 0) {
          call_rcu_sched(iVar6,0);
        }
        FUN_00013958(0,iVar8);
      }
LAB_0001594c:
      cVar1 = *(char *)(iVar4 + 0x1c);
joined_r0x00015846:
      if ((cVar1 == '\0') && (param_1 != cfg80211_regdomain)) {
        warn_slowpath_null("net/wireless/reg.c",0xbdf);
        return 0xffffffea;
      }
      uVar10 = *(undefined4 *)(iVar4 + 0xc);
      iVar5 = rtnl_is_locked();
      puVar2 = cfg80211_rdev_list;
      if (iVar5 == 0) {
        printk(&_LC1,"net/wireless/reg.c",0x6aa);
        dump_stack();
        puVar2 = cfg80211_rdev_list;
      }
      for (; (undefined4 **)puVar2 != &cfg80211_rdev_list; puVar2 = (undefined4 *)*puVar2) {
        FUN_000146f4(puVar2 + 0x4f,uVar10);
      }
      mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000);
      iVar5 = cfg80211_regdomain;
      if (((cfg80211_regdomain != -0xc) && (*(char *)(cfg80211_regdomain + 0xc) == '9')) &&
         ((*(char *)(cfg80211_regdomain + 0xd) == '8' && (*(int *)(_LANCHOR0 + 0xc) == 3)))) {
        cfg80211_rdev_by_wiphy_idx(*(undefined4 *)(_LANCHOR0 + 8));
      }
      FUN_00015014(iVar5);
      nl80211_common_reg_change_event(0x24,iVar4);
      FUN_00014228();
      return 0;
    }
LAB_00015afa:
    uVar7 = 0xffffffed;
    uVar9 = 0;
    goto LAB_000158d8;
  case 3:
    if (iVar8 != 0) {
      if (*(byte *)(param_1 + 0xc) == 0) {
        if ((_ctype & 3) != 0) {
          bVar3 = (&_ctype)[*(byte *)(param_1 + 0xd)];
joined_r0x00015a76:
          if ((bVar3 & 3) != 0) goto LAB_00015812;
        }
      }
      else if (*(char *)(param_1 + 0xd) == '\0') {
        bVar3 = _ctype;
        if (((&_ctype)[*(byte *)(param_1 + 0xc)] & 3) != 0) goto joined_r0x00015a76;
      }
      else {
LAB_00015812:
        iVar5 = FUN_000142a0(param_1);
        uVar9 = 0;
        if (iVar5 == 0) goto LAB_00015ac0;
        iVar5 = wiphy_idx_to_wiphy(*(undefined4 *)(iVar4 + 8));
        if (iVar5 == 0) goto LAB_00015afa;
        if (*(char *)(iVar4 + 0x1c) == '\0') goto LAB_00015832;
      }
    }
    break;
  default:
    warn_slowpath_fmt("net/wireless/reg.c",0xbcb,"invalid initiator %d\n");
    kfree(param_1);
    return 0xffffffea;
  }
  uVar7 = 0xffffffea;
  uVar9 = 0;
LAB_000158d8:
  FUN_00013d84(uVar9);
LAB_000158de:
  kfree(param_1);
  return uVar7;
}
