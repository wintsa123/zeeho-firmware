// 功能：实现 linked_status_chk：处理相关业务逻辑；调用 is_client_associated_to_ap、is_client_associated_to_ibss、_rtw_init_listhead、rtw_end_of_queue_search、chk_adhoc_peer_is_alive，使用字符串 "%s%sRTW: %s(%s) ibss expire %02x:%02x:%02x:%0…"，并访问全局量 LAB_00038948，根据条件分支处理。
// 名称：linked_status_chk
// 地址：0x38502
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void linked_status_chk(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  undefined4 local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_58;
  int local_54;
  uint local_50;
  int iStack_4c;
  uint local_48;
  int iStack_44;
  int local_40;
  undefined4 local_3c;
  char local_32;
  undefined1 local_31;
  int *local_30 [3];

  if (*(char *)(param_1 + 0x2a9d) == '\x01') {
    return;
  }
  if ((*(uint *)(param_1 + 0x18) & 0x40000000) != 0) {
    return;
  }
  local_58 = param_2;
  iVar1 = is_client_associated_to_ap();
  if (iVar1 == 0) {
    iVar1 = is_client_associated_to_ibss(param_1);
    if (iVar1 == 0) {
      return;
    }
    _rtw_init_listhead(local_30);
    *(int *)(((uint)&local_78 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_78 & 0xffffe000) + 4) + 0x200;
    piVar9 = (int *)(param_1 + 0x1370);
    do {
      piVar8 = (int *)*piVar9;
      while (iVar1 = rtw_end_of_queue_search(piVar9,piVar8), iVar1 == 0) {
        iVar1 = *piVar8;
        if (((((piVar8[6] & 0xffff00U) != 0xffff00) || (*(char *)((int)piVar8 + 0x1b) != -1)) ||
            (*(short *)(piVar8 + 7) != -1)) || (*(char *)((int)piVar8 + 0x1e) != -1)) {
          iVar2 = chk_adhoc_peer_is_alive(piVar8 + -2);
          if ((iVar2 == 0) && (piVar8[0x2e8] != 0)) {
            iVar2 = piVar8[0x2e8] + -1;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x1488);
          }
          piVar8[0x2e8] = iVar2;
          if (iVar2 == 0) {
            iVar2 = (int)(piVar8 + -2);
            piVar7 = (int *)piVar8[-1];
            iVar3 = piVar8[-2];
            *(int **)(iVar3 + 4) = piVar7;
            *piVar7 = iVar3;
            piVar8[-2] = iVar2;
            piVar8[-1] = iVar2;
            rtw_list_insert_tail(iVar2,local_30);
          }
        }
        piVar8 = (int *)iVar1;
      }
      piVar9 = piVar9 + 2;
    } while (piVar9 != (int *)(param_1 + 0x1470));
    __local_bh_enable_ip(0x38850,0x200);
    uVar10 = local_58;
    piVar9 = local_30[0];
    while (iVar1 = rtw_end_of_queue_search(local_30,piVar9), iVar1 == 0) {
      piVar7 = (int *)*piVar9;
      piVar8 = (int *)piVar9[1];
      piVar7[1] = (int)piVar8;
      *piVar8 = (int)piVar7;
      *piVar9 = (int)piVar9;
      piVar9[1] = (int)piVar9;
      if (3 < rtw_drv_log_level) {
        local_60 = (uint)*(byte *)((int)piVar9 + 0x26);
        local_64 = (uint)*(byte *)((int)piVar9 + 0x25);
        local_68 = (uint)*(byte *)(piVar9 + 9);
        local_6c = (uint)*(byte *)((int)piVar9 + 0x23);
        local_70 = (uint)*(byte *)((int)piVar9 + 0x22);
        local_74 = (uint)*(byte *)((int)piVar9 + 0x21);
        local_78 = *(undefined4 *)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) ibss expire %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
               "linked_status_chk");
      }
      local_78 = 0;
      report_del_sta_event(param_1,(int)piVar9 + 0x21,0xffff,uVar10 != 0);
      piVar9 = piVar7;
    }
    return;
  }
  uVar10 = *(uint *)(param_1 + 0x148c);
  if (*(int *)(param_1 + 0x437c) == 0) {
    iVar1 = 0x1d;
    if (local_58 != 0) goto LAB_00038948;
    iVar1 = 7;
LAB_00038556:
    iVar2 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0xb42);
    if (iVar2 == 0) {
      return;
    }
    local_40 = *(int *)(param_1 + 0x437c);
    local_54 = chk_ap_is_alive(param_1,iVar2);
    bVar11 = local_54 != 0;
    local_50 = *(uint *)(iVar2 + 0x4d8);
    iStack_4c = *(int *)(iVar2 + 0x4dc);
    local_48 = *(uint *)(iVar2 + 0x4d0);
    iStack_44 = *(int *)(iVar2 + 0x4d4);
    uVar5 = (uint)(iStack_4c != iStack_44 || local_50 != local_48);
    if ((*(char *)(param_1 + 0xf40) == '\0') ||
       (local_54 != 0 && (iStack_4c != iStack_44 || local_50 != local_48))) goto LAB_00038986;
    local_32 = '\0';
    local_31 = 0;
    local_30[0] = (int *)((uint)local_30[0] & 0xffffff00);
    iVar3 = rtw_mi_get_ch_setting_union(param_1,&local_32,&local_31,local_30);
    if ((iVar3 != 0) && (*(char *)(param_1 + 0x6c8) == local_32)) {
      uVar4 = rtw_get_oper_ch(param_1);
      if (*(byte *)(param_1 + 0x6c8) == uVar4) {
        local_3c = 0;
        local_58 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = rtw_get_oper_ch(param_1);
        local_58 = rtw_get_oper_bw(param_1);
        local_3c = rtw_get_oper_choffset(param_1);
        set_channel_bwmode(param_1,local_32,(uint)local_30[0] & 0xff,local_31);
      }
      if (local_54 == 0) {
        local_70 = 1;
        local_74 = 3;
        local_78 = 0;
        issue_probereq_ex(param_1,param_1 + 0xb4a,iVar2 + 0x21);
        if (iStack_4c == iStack_44 && local_50 == local_48) {
          *(int *)(param_1 + 0xa20) = *(int *)(param_1 + 0xa20) + 1;
        }
LAB_000386ac:
        iVar6 = rtw_mi_check_fwstate(param_1,0x800);
        if (iVar6 == 0) {
          local_78 = 1;
          uVar5 = issue_nulldata(param_1,iVar2 + 0x21,0,3);
        }
        else {
          local_78 = 1;
          uVar5 = issue_nulldata(param_1,iVar2 + 0x21,1,3);
        }
        if (uVar5 == 1 && local_40 == 0) {
          bVar11 = true;
        }
      }
      else {
        iVar6 = *(int *)(param_1 + 0xa20);
        *(int *)(param_1 + 0xa20) = iVar6 + 1;
        if ((iVar6 == iVar1) || (local_54 == 0)) goto LAB_000386ac;
        bVar11 = true;
      }
      if (iVar3 != 0) {
        set_channel_bwmode(param_1,iVar3,local_3c,local_58 & 0xffff);
      }
    }
LAB_00038926:
    if (!bVar11) goto LAB_000389a8;
LAB_0003892c:
    *(undefined4 *)(param_1 + 0xf20) = 0;
  }
  else {
    iVar1 = 0xf;
    if (param_2 == 0) {
      iVar1 = 3;
      goto LAB_00038556;
    }
LAB_00038948:
    iVar2 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0xb42);
    if (iVar2 == 0) {
      return;
    }
    iVar3 = chk_ap_is_alive(param_1,iVar2);
    bVar11 = iVar3 != 0;
    if (*(int *)(iVar2 + 0x4dc) == *(int *)(iVar2 + 0x4d4) &&
        *(int *)(iVar2 + 0x4d8) == *(int *)(iVar2 + 0x4d0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
LAB_00038986:
    iVar3 = param_1 + 0xb42;
    if (bVar11) {
      if ((uVar5 != 1) &&
         (iVar3 = *(int *)(param_1 + 0xa20), *(int *)(param_1 + 0xa20) = iVar3 + 1, iVar3 == iVar1))
      {
LAB_00038902:
        if ((local_58 == 0) && (iVar3 = rtw_mi_check_fwstate(param_1,0x800), iVar3 == 0)) {
          local_78 = 1;
          uVar5 = issue_nulldata(param_1,0);
        }
        else {
          local_78 = 0;
          uVar5 = issue_nulldata(param_1,0,1,0);
        }
        goto LAB_00038926;
      }
      goto LAB_0003892c;
    }
    if (*(int *)(param_1 + 0xf20) == 0) {
      local_54 = param_1 + 0xb4a;
      local_70 = (uint)(local_58 == 0);
      local_74 = 0;
      local_78 = 0;
      local_50 = local_70;
      issue_probereq_ex(param_1,local_54,iVar3,0);
      local_70 = local_50;
      local_74 = 0;
      local_78 = 0;
      issue_probereq_ex(param_1,local_54,iVar3,0);
      local_70 = local_50;
      local_74 = 0;
      local_78 = 0;
      issue_probereq_ex(param_1,local_54,iVar3,0);
    }
    if (uVar5 == 1) {
      uVar5 = *(int *)(param_1 + 0xf20) + 1;
      *(uint *)(param_1 + 0xf20) = uVar5;
      if (uVar10 < uVar5) goto LAB_000389b6;
      goto LAB_000389e4;
    }
    iVar3 = *(int *)(param_1 + 0xa20);
    *(int *)(param_1 + 0xa20) = iVar3 + 1;
    if (iVar3 == iVar1) goto LAB_00038902;
LAB_000389a8:
    uVar4 = *(int *)(param_1 + 0xf20) + 1;
    *(uint *)(param_1 + 0xf20) = uVar4;
    if (uVar10 < uVar4) {
LAB_000389b6:
      if (rtw_drv_log_level != 0) {
        local_78 = *(undefined4 *)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) disconnect or roaming\n",&_LC1,&_LC1,"linked_status_chk");
      }
      receive_disconnect(param_1,param_1 + 0xb42,0xffff,0);
      return;
    }
  }
  if (uVar5 == 0) {
    __aeabi_uidivmod(*(undefined4 *)(param_1 + 0xa20),iVar1 + 1);
    *(undefined4 *)(param_1 + 0xa20) = extraout_r1;
    return;
  }
LAB_000389e4:
  *(undefined4 *)(iVar2 + 0x4d8) = *(undefined4 *)(iVar2 + 0x4d0);
  *(undefined4 *)(iVar2 + 0x4dc) = *(undefined4 *)(iVar2 + 0x4d4);
  *(undefined4 *)(param_1 + 0xa20) = 0;
  return;
}
