// 功能：处理 action_public_p2p 事件。
// 名称：on_action_public_p2p
// 地址：0x2fe76
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 on_action_public_p2p(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  byte local_65;
  int local_64;
  ushort local_5d [2];
  undefined1 local_59;
  int local_58 [9];
  undefined4 local_32;
  undefined2 local_2e;
  undefined4 local_2c [2];

  iVar4 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0xac);
  iVar7 = *(int *)(param_1 + 0xa4);
  local_32 = 0;
  local_2e = 0;
  del_timer(iVar4 + 0x415c);
  if ((*(char *)(iVar4 + 0x4771) != '\0') && (*(char *)(iVar4 + 0x4508) == '\x02')) {
    rtw_cfg80211_rx_p2p_action_public(iVar4,param_1);
    return 1;
  }
  if (*(uint *)(iVar4 + 0x43e4) < 2) {
    return 1;
  }
  iVar5 = iVar4 + 0x40f8;
  iVar10 = iVar6 + 0x18;
  iVar9 = iVar7 + -0x18;
  switch(*(undefined1 *)(iVar6 + 0x1e)) {
  case 0:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] Got GO Nego Req Frame\n",&_LC1,&_LC1,"on_action_public_p2p");
    }
    _rtw_memset(iVar4 + 0x43a6,0,0x26);
    if (*(int *)(iVar4 + 0x43e4) == 8) {
      if (*(int *)(iVar4 + 0x43e0) != 8) {
        *(int *)(iVar4 + 0x43e4) = *(int *)(iVar4 + 0x43e0);
        goto LAB_0002ff32;
      }
      iVar7 = *(int *)(iVar4 + 0x43e4);
LAB_0002ff4e:
      if (*(int *)(iVar4 + 0x43e0) != iVar7) {
        *(int *)(iVar4 + 0x43e0) = iVar7;
      }
    }
    else {
LAB_0002ff32:
      if (*(int *)(iVar4 + 0x43e4) == 0xb) {
        del_timer(iVar4 + 0x411c);
        if (*(int *)(iVar4 + 0x43e0) != *(int *)(iVar4 + 0x43e4)) {
          *(int *)(iVar4 + 0x43e4) = *(int *)(iVar4 + 0x43e0);
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [%s] Restore the previous p2p state to %d\n",&_LC1,&_LC1,
                 "on_action_public_p2p",*(undefined4 *)(iVar4 + 0x43e4));
        }
      }
      iVar7 = *(int *)(iVar4 + 0x43e4);
      if (iVar7 != 9) goto LAB_0002ff4e;
    }
    iVar7 = _rtw_memcmp(iVar4 + 0x41d8,&local_32,6);
    if (iVar7 != 0) {
      _rtw_memcpy(iVar4 + 0x41d8,iVar6 + 10,6);
    }
    uVar2 = process_p2p_group_negotation_req(iVar5,iVar10,iVar9);
    issue_p2p_GO_response(iVar4,iVar6 + 10,iVar10,iVar9,uVar2);
    mod_timer(iVar4 + 0x411c,jiffies + 500);
    break;
  case 1:
    if (rtw_drv_log_level < 4) {
      if (*(uint *)(iVar4 + 0x43e4) != 9) {
        return 1;
      }
    }
    else {
      printk("%s%sRTW: [%s] Got GO Nego Resp Frame\n",&_LC1,&_LC1,"on_action_public_p2p");
      if (*(int *)(iVar4 + 0x43e4) != 9) {
        if (rtw_drv_log_level < 4) {
          return 1;
        }
        printk("%s%sRTW: [%s] Skipped GO Nego Resp Frame (p2p_state != P2P_STATE_GONEGO_ING)\n",
               &_LC1,&_LC1,"on_action_public_p2p");
        return 1;
      }
    }
    del_timer(iVar4 + 0x411c);
    *(undefined1 *)(iVar4 + 0x43a4) = 0;
    iVar7 = process_p2p_group_negotation_resp(iVar5,iVar10,iVar9);
    issue_p2p_GO_confirm(*(undefined4 *)(iVar4 + 0x40f8),iVar6 + 10,iVar7);
    if ((iVar7 == 0) && (*(int *)(iVar4 + 0x43dc) == 2)) {
      *(undefined1 *)(iVar4 + 0x43d3) = *(undefined1 *)(iVar4 + 0x443b);
      *(undefined1 *)(iVar4 + 0x43d4) = 1;
      *(undefined1 *)(iVar4 + 0x43d5) = 6;
      *(undefined1 *)(iVar4 + 0x43d6) = 0xb;
      *(undefined1 *)(iVar4 + 0x43d2) = 1;
      mod_timer(iVar4 + 0x417c,jiffies + 0x9c4);
    }
    *(undefined1 *)(iVar4 + 0x4440) = 1;
    if (*(int *)(iVar4 + 0x43e4) == 0xb) {
      mod_timer(iVar4 + 0x411c,jiffies + 500);
    }
    break;
  case 2:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] Got GO Nego Confirm Frame\n",&_LC1,&_LC1,"on_action_public_p2p");
    }
    iVar6 = process_p2p_group_negotation_confirm(iVar5,iVar10,iVar9);
    if ((iVar6 == 0) && (*(int *)(iVar4 + 0x43dc) == 2)) {
      *(undefined1 *)(iVar4 + 0x43d3) = *(undefined1 *)(iVar4 + 0x443b);
      *(undefined1 *)(iVar4 + 0x43d4) = 1;
      *(undefined1 *)(iVar4 + 0x43d5) = 6;
      *(undefined1 *)(iVar4 + 0x43d6) = 0xb;
      *(undefined1 *)(iVar4 + 0x43d2) = 1;
      mod_timer(iVar4 + 0x417c,jiffies + 0x9c4);
    }
    break;
  case 3:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] Got invite request frame!\n",&_LC1,&_LC1,"on_action_public_p2p");
    }
    iVar10 = iVar6 + 0x20;
    iVar7 = iVar7 + -0x20;
    iVar9 = rtw_get_p2p_ie(iVar10,iVar7,0,local_2c);
    if (iVar9 == 0) {
      return 1;
    }
    local_64 = 0;
    local_65 = 0;
    iVar9 = rtw_get_p2p_merged_ies_len(iVar10,iVar7);
    iVar3 = dbg_rtw_zmalloc(iVar9 + 2,1,"on_action_public_p2p",0x1bff);
    if (iVar3 == 0) {
      if (rtw_drv_log_level < 4) {
        return 1;
      }
      printk("%s%sRTW: [%s] Malloc p2p ie fail\n",&_LC1,&_LC1,"on_action_public_p2p");
      return 1;
    }
    _rtw_memset(iVar3,0,iVar9);
    iVar7 = rtw_p2p_merge_ies(iVar10,iVar7,iVar3);
    local_64 = 1;
    rtw_get_p2p_attr_content(iVar3,iVar7,0x12,&local_65,&local_64);
    if (local_64 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] P2P Invitation Flags Attribute NOT FOUND!\n",&_LC1,&_LC1,
               "on_action_public_p2p");
        bVar8 = 1;
        goto LAB_000303ec;
      }
LAB_0003025e:
      bVar8 = 1;
    }
    else {
      local_64 = 6;
      rtw_get_p2p_attr_content(iVar3,iVar7,7,iVar4 + 0x440b,&local_64);
      if ((local_64 != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [%s] GO\'s BSSID = %.2X %.2X %.2X %.2X %.2X %.2X\n",&_LC1,&_LC1,
               "on_action_public_p2p",*(undefined1 *)(iVar4 + 0x440b),
               *(undefined1 *)(iVar4 + 0x440c),*(undefined1 *)(iVar4 + 0x440d),
               *(undefined1 *)(iVar4 + 0x440e),*(undefined1 *)(iVar4 + 0x440f),
               *(undefined1 *)(iVar4 + 0x4410));
      }
      bVar8 = local_65 & 1;
      if ((local_65 & 1) == 0) {
        _rtw_memset(local_58,0,0x26);
        local_64 = 0x26;
        rtw_get_p2p_attr_content(iVar3,iVar7,0xf,local_58,&local_64);
        if (local_64 == 0) {
          if (rtw_drv_log_level < 4) goto LAB_0003025e;
          printk("%s%sRTW: [%s] P2P Group ID Attribute NOT FOUND!\n",&_LC1,&_LC1,
                 "on_action_public_p2p");
          bVar8 = 1;
        }
        else {
          iVar9 = _rtw_memcmp(local_58,iVar4 + 0x47c8,6);
          if (iVar9 == 0) {
            _rtw_memcpy(iVar4 + 0x4411,local_58,6);
            _rtw_p2p_set_role(iVar5,2);
            if (*(int *)(iVar4 + 0x43e4) != 0x13) {
              *(undefined4 *)(iVar4 + 0x43e4) = 0x13;
            }
          }
          else if (*(int *)(iVar4 + 0x43e4) == 0x11) {
            bVar8 = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x43e4) = 0x11;
            bVar8 = 1;
          }
        }
      }
      else {
        _rtw_memset(local_58,0,0x26);
        local_64 = 0x26;
        rtw_get_p2p_attr_content(iVar3,iVar7,0xf,local_58,&local_64);
        if (local_64 == 0) {
          if (rtw_drv_log_level < 4) goto LAB_0003025e;
          printk("%s%sRTW: [%s] P2P Group ID Attribute NOT FOUND!\n",&_LC1,&_LC1,
                 "on_action_public_p2p");
        }
        else {
          iVar9 = _rtw_memcmp(local_58,iVar4 + 0x47c8,6);
          if (iVar9 == 0) {
            iVar9 = is_matched_in_profilelist(iVar4 + 0x440b,iVar4 + 0x4213);
            if (iVar9 == 0) {
              if (*(int *)(iVar4 + 0x43e4) == 0x11) {
                bVar8 = 8;
              }
              else {
                *(undefined4 *)(iVar4 + 0x43e4) = 0x11;
                bVar8 = 8;
              }
            }
            else {
              local_5d[0] = 0;
              local_5d[1] = 0;
              local_59 = 0;
              local_64 = 5;
              iVar9 = rtw_get_p2p_attr_content(iVar3,iVar7,0x11,local_5d,&local_64);
              uVar1 = local_59;
              if (iVar9 == 0) {
                if (*(int *)(iVar4 + 0x43e4) != 0xc) {
                  *(undefined4 *)(iVar4 + 0x43e4) = 0xc;
                }
                _rtw_p2p_set_role(iVar5,2);
                bVar8 = 0;
              }
              else {
                iVar9 = rtw_chset_search_ch(*(int *)(iVar4 + 0x14) + 0x68c,local_59);
                if (iVar9 < 0) {
                  if (*(int *)(iVar4 + 0x43e4) != 0x11) {
                    *(undefined4 *)(iVar4 + 0x43e4) = 0x11;
                  }
                  _rtw_p2p_set_role(iVar5,1);
                  mod_timer(iVar4 + 0x411c,jiffies + 300);
                  bVar8 = 7;
                }
                else {
                  *(undefined1 *)(iVar4 + 0x43cd) = uVar1;
                  *(undefined1 *)(iVar4 + 0x43ce) = 1;
                  *(undefined1 *)(iVar4 + 0x43cf) = 6;
                  *(undefined1 *)(iVar4 + 0x43d0) = 0xb;
                  *(undefined1 *)(iVar4 + 0x43cc) = 1;
                  mod_timer(iVar4 + 0x415c,jiffies + 0x9c4);
                  if (*(int *)(iVar4 + 0x43e4) != 0xc) {
                    *(undefined4 *)(iVar4 + 0x43e4) = 0xc;
                  }
                  _rtw_p2p_set_role(iVar5,2);
                  bVar8 = 0;
                }
              }
            }
          }
          else {
            if (*(int *)(iVar4 + 0x43e4) != 0x12) {
              *(undefined4 *)(iVar4 + 0x43e4) = 0x12;
            }
            _rtw_p2p_set_role(iVar5,3);
            bVar8 = 0;
          }
        }
      }
LAB_000303ec:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] status_code = %d\n",&_LC1,&_LC1,"on_action_public_p2p",bVar8);
      }
    }
    uVar1 = *(undefined1 *)(iVar6 + 0x1f);
    *(undefined1 *)(iVar4 + 0x4399) = uVar1;
    issue_p2p_invitation_response(iVar4,iVar6 + 10,uVar1,bVar8);
    mod_timer(iVar4 + 0x411c,jiffies + 300);
    dbg_rtw_mfree(iVar3,iVar7 + 2,1,"on_action_public_p2p",0x1cd0);
    break;
  case 4:
    local_5d[0] = local_5d[0] & 0xff00;
    local_58[0] = 0;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] Got invite response frame!\n",&_LC1,&_LC1,"on_action_public_p2p");
    }
    del_timer(iVar4 + 0x411c);
    iVar6 = rtw_get_p2p_ie(iVar6 + 0x20,iVar7 + -0x20,0,local_2c);
    if (iVar6 == 0) {
      _rtw_p2p_set_role(iVar5,1);
      if (*(int *)(iVar4 + 0x43e4) != 0x14) {
        *(undefined4 *)(iVar4 + 0x43e4) = 0x14;
      }
    }
    else {
      local_58[0] = 1;
      rtw_get_p2p_attr_content(iVar6,local_2c[0],0,local_5d,local_58);
      if (local_58[0] == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [%s] Status = %d\n",&_LC1,&_LC1,"on_action_public_p2p",(char)local_5d[0])
          ;
        }
        *(undefined1 *)(iVar4 + 0x41e3) = 0;
        if ((char)local_5d[0] == '\0') {
          iVar6 = _rtw_memcmp(iVar4 + 0x4205,iVar4 + 0x47c8,6);
          if (iVar6 == 0) {
            _rtw_p2p_set_role(iVar5,2);
          }
          else {
            _rtw_p2p_set_role(iVar5,3);
          }
          if (*(int *)(iVar4 + 0x43e4) == 0x10) {
            return 1;
          }
          *(undefined4 *)(iVar4 + 0x43e4) = 0x10;
          return 1;
        }
        _rtw_p2p_set_role(iVar5,1);
        if (*(int *)(iVar4 + 0x43e4) != 0x14) {
          *(undefined4 *)(iVar4 + 0x43e4) = 0x14;
        }
      }
      else {
        _rtw_p2p_set_role(iVar5,1);
        if (*(int *)(iVar4 + 0x43e4) != 0x14) {
          *(undefined4 *)(iVar4 + 0x43e4) = 0x14;
        }
      }
    }
    mod_timer(iVar4 + 0x411c,jiffies + 500);
    break;
  case 5:
    process_p2p_devdisc_req(iVar5,iVar6,iVar9);
    break;
  case 6:
    process_p2p_devdisc_resp(iVar5,iVar6,iVar9);
    break;
  case 7:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] Got Provisioning Discovery Request Frame\n",&_LC1,&_LC1,
             "on_action_public_p2p");
    }
    process_p2p_provdisc_req(iVar5,iVar6,iVar9);
    _rtw_memcpy(iVar4 + 0x41d8,iVar6 + 10,6);
    iVar6 = *(int *)(iVar4 + 0x43e4);
    if (iVar6 != 8) {
      if (iVar6 != *(int *)(iVar4 + 0x43e0)) {
        *(int *)(iVar4 + 0x43e0) = iVar6;
      }
      *(undefined4 *)(iVar4 + 0x43e4) = 8;
    }
    mod_timer(iVar4 + 0x411c,jiffies + 500);
    break;
  case 8:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] Got Provisioning Discovery Response Frame\n",&_LC1,&_LC1,
             "on_action_public_p2p");
    }
    del_timer(iVar4 + 0x411c);
    if (*(int *)(iVar4 + 0x43e4) != 7) {
      *(undefined4 *)(iVar4 + 0x43e4) = 7;
    }
    process_p2p_provdisc_resp(iVar5,iVar6);
    mod_timer(iVar4 + 0x411c,jiffies + 500);
  }
  return 1;
}
