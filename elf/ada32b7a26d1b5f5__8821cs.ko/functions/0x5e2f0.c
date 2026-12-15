// 功能：实现 process_p2p_group_negotation_resp：解析输入并执行相应处理流程；调用 rtw_get_wps_ie、printk、rtw_get_p2p_ie、_rtw_p2p_set_role、rtw_process_wfd_ies，使用字符串 "%s%sRTW: [%s] WPS IE not Found!! "，并访问全局量 LAB_0005e40c，根据条件分支处理。
// 名称：process_p2p_group_negotation_resp
// 地址：0x5e2f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte process_p2p_group_negotation_resp(undefined4 *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  byte local_12f;
  undefined1 auStack_12e [2];
  int local_12c [2];
  undefined1 local_124;
  undefined2 local_123;
  undefined2 local_121;
  undefined1 local_11f;
  undefined1 auStack_11e [6];
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined1 auStack_f4 [96];
  uint local_94;
  undefined1 auStack_90 [96];
  undefined1 auStack_30 [4];
  int local_2c [2];

  uVar9 = *param_1;
  param_2 = param_2 + 8;
  iVar8 = param_3 + -8;
  iVar3 = rtw_get_wps_ie(param_2,iVar8,0,auStack_30);
  if (iVar3 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] WPS IE not Found!!\n",&_LC0,&_LC0,"process_p2p_group_negotation_resp");
    }
    if (param_1[0xbb] == 0xb) {
      bVar2 = 2;
    }
    else {
      param_1[0xbb] = 0xb;
      bVar2 = 2;
    }
  }
  else {
    bVar2 = 0;
  }
  iVar3 = rtw_get_p2p_ie(param_2,iVar8,0,local_2c);
  if (iVar3 == 0) {
    _rtw_p2p_set_role(param_1,1);
    if (param_1[0xbb] == 0xb) {
      bVar2 = 2;
    }
    else {
      param_1[0xbb] = 0xb;
      bVar2 = 2;
    }
LAB_0005e40c:
    rtw_process_wfd_ies(uVar9,param_2,param_3 - 8U & 0xff,"process_p2p_group_negotation_resp");
    return bVar2;
  }
  local_12f = 0;
  local_12c[1] = 0;
  local_124 = 0;
  local_f8 = 0;
  memset(auStack_f4,0,0x60);
  local_94 = 0;
  memset(auStack_90,0,0x60);
  do {
    local_12c[0] = 2;
    rtw_get_p2p_attr_content(iVar3,local_2c[0],2,auStack_12e,local_12c);
    local_12c[0] = 1;
    rtw_get_p2p_attr_content(iVar3,local_2c[0],0,&local_12f,local_12c);
    if (local_12c[0] == 1) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] Status = %d\n",&_LC0,&_LC0,"process_p2p_group_negotation_resp",
               local_12f);
      }
      if (local_12f != 0) {
        if (local_12f == 1) {
          if (param_1[0xbb] != 0x15) {
            param_1[0xbb] = 0x15;
          }
        }
        else if (param_1[0xbb] != 0xb) {
          param_1[0xbb] = 0xb;
        }
        _rtw_p2p_set_role(param_1,1);
        bVar2 = local_12f;
        goto LAB_0005e40c;
      }
    }
    local_12c[0] = 6;
    iVar5 = rtw_get_p2p_attr_content(iVar3,local_2c[0],9,(int)param_1 + 0x313,local_12c);
    if ((iVar5 != 0) && (local_12c[0] != 6)) {
      _rtw_memset((int)param_1 + 0x313,0,6);
    }
    local_12f = 0;
    local_12c[0] = 1;
    iVar5 = rtw_get_p2p_attr_content(iVar3,local_2c[0],4,&local_12f,local_12c);
    if (iVar5 != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] GO Intent = %d, tie = %d\n",&_LC0,&_LC0,
               "process_p2p_group_negotation_resp",local_12f >> 1,local_12f & 1);
      }
      *(byte *)((int)param_1 + 799) = local_12f;
      bVar1 = *(byte *)((int)param_1 + 0x312);
      if (bVar1 == local_12f >> 1) {
        if (bVar1 == 0xf) {
          _rtw_p2p_set_role(param_1,1);
          if (param_1[0xbb] == 0xb) {
            bVar2 = 9;
          }
          else {
            param_1[0xbb] = 0xb;
            bVar2 = 9;
          }
        }
        else {
          if (param_1[0xbb] != 10) {
            param_1[0xbb] = 10;
          }
          if (param_1[0xba] != 10) {
            param_1[0xba] = 10;
          }
          if ((local_12f & 1) == 0) {
            uVar4 = 3;
          }
          else {
            uVar4 = 2;
          }
          _rtw_p2p_set_role(param_1,uVar4);
        }
      }
      else if (local_12f >> 1 < bVar1) {
        if (param_1[0xbb] != 10) {
          param_1[0xbb] = 10;
        }
        if (param_1[0xba] != 10) {
          param_1[0xba] = 10;
        }
        _rtw_p2p_set_role(param_1,3);
      }
      else {
        if (param_1[0xbb] != 10) {
          param_1[0xbb] = 10;
        }
        if (param_1[0xba] != 10) {
          param_1[0xba] = 10;
        }
        _rtw_p2p_set_role(param_1,2);
      }
      if (param_1[0xb9] == 3) {
        _rtw_memcpy((int)param_1 + 0x2ae,param_1 + 0xbc,6);
        _rtw_memcpy(param_1 + 0xad,(int)param_1 + 0x349,*(undefined1 *)((int)param_1 + 0x369));
      }
    }
    local_12c[0] = 5;
    iVar5 = rtw_get_p2p_attr_content(iVar3,local_2c[0],0x11,local_12c + 1,local_12c);
    if (iVar5 != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] Peer\'s operating channel = %d\n",&_LC0,&_LC0,
               "process_p2p_group_negotation_resp",local_124);
      }
      *(undefined1 *)((int)param_1 + 0x343) = local_124;
    }
    param_1[0xea] = 100;
    puVar7 = param_1 + 0xea;
    iVar5 = rtw_get_p2p_attr_content(iVar3,local_2c[0],0xb,param_1 + 0xeb,puVar7);
    if (iVar5 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] channel list attribute not found!\n",&_LC0,&_LC0,
               "process_p2p_group_negotation_resp");
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        puVar7 = (undefined4 *)param_1[0xea];
        printk("%s%sRTW: [%s] channel list attribute found, len = %d\n",&_LC0,&_LC0,
               "process_p2p_group_negotation_resp",puVar7);
      }
      uVar4 = rtw_p2p_get_peer_ch_list
                        (param_1,param_1 + 0xeb,*(undefined1 *)(param_1 + 0xea),&local_f8);
      iVar5 = rtw_p2p_ch_inclusion(uVar9,&local_f8,uVar4,&local_94);
      if (iVar5 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [%s] No common channel in channel list!\n",&_LC0,&_LC0,
                 "process_p2p_group_negotation_resp",puVar7);
        }
        if (param_1[0xbb] == 0xb) {
          bVar2 = 7;
        }
        else {
          param_1[0xbb] = 0xb;
          bVar2 = 7;
        }
        goto LAB_0005e40c;
      }
      if ((param_1[0xb9] == 3) &&
         (iVar6 = rtw_p2p_is_channel_list_ok(*(undefined1 *)((int)param_1 + 0x301),&local_94,iVar5),
         iVar6 == 0)) {
        local_123 = 0;
        local_121 = 0;
        local_11f = 0;
        local_12c[0] = 5;
        iVar6 = rtw_get_p2p_attr_content(iVar3,local_2c[0],0x11,&local_123,local_12c);
        uVar10 = 0;
        if (iVar6 != 0) {
          uVar10 = local_11f;
        }
        iVar5 = rtw_p2p_is_channel_list_ok(uVar10,&local_94,iVar5);
        if (iVar5 == 0) {
          *(undefined1 *)((int)param_1 + 0x301) = (undefined1)local_94;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: [%s] Change op ch to %02x\n",&_LC0,&_LC0,
                   "process_p2p_group_negotation_resp",local_94 & 0xff);
          }
        }
        else {
          *(undefined1 *)((int)param_1 + 0x301) = uVar10;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: [%s] Change op ch to %02x as peer\'s\n",&_LC0,&_LC0,
                   "process_p2p_group_negotation_resp",uVar10);
          }
        }
      }
    }
    _rtw_memset(auStack_11e,0,0x26);
    local_12c[0] = 0x26;
    iVar5 = rtw_get_p2p_attr_content(iVar3,local_2c[0],0xf,auStack_11e,local_12c);
    if (iVar5 != 0) {
      _rtw_memcpy((int)param_1 + 0x2ae,auStack_11e,6);
      _rtw_memcpy(param_1 + 0xad,auStack_118,local_12c[0] + -6);
    }
    iVar3 = rtw_get_p2p_ie(local_2c[0] + iVar3,(iVar8 - local_2c[0]) - (iVar3 - param_2),0,local_2c)
    ;
    if (iVar3 == 0) goto LAB_0005e40c;
  } while( true );
}
