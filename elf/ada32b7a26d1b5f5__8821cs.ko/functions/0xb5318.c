// 功能：实现 rtl8821cs_xmit_thread：处理相关业务逻辑；调用 snprintf、kernel_sigaction、printk、s、_rtw_down_sema，使用字符串 "RTWHALXT-%s"，并访问全局量 LAB_000b53ce，根据条件分支处理。
// 名称：rtl8821cs_xmit_thread
// 地址：0xb5318
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_xmit_thread(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 local_b8;
  char *local_b4;
  char *local_b0;
  uint local_a4;
  int local_a0;
  uint *local_9c;
  int local_98;
  int local_94;
  uint local_90;
  undefined4 *local_8c;
  int local_88;
  uint local_84;
  undefined4 *local_80;
  uint local_7c;
  int *local_78;
  uint local_74;
  uint *local_70;
  uint local_6c;
  int local_68;
  char *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48 [3];
  char local_3c [24];

  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_3c[8] = '\0';
  local_3c[9] = '\0';
  local_3c[10] = '\0';
  local_3c[0xb] = '\0';
  local_3c[0xc] = '\0';
  local_3c[0xd] = '\0';
  local_3c[0xe] = '\0';
  local_3c[0xf] = '\0';
  local_3c[0x10] = '\0';
  local_3c[0x11] = '\0';
  local_3c[0x12] = '\0';
  local_3c[0x13] = '\0';
  snprintf(local_3c,0x14,"RTWHALXT-%s",*(char **)(param_1 + 0x46a4));
  kernel_sigaction(0xf,2);
  if (3 < rtw_drv_log_level) {
    local_b8 = *(undefined4 *)(param_1 + 0x46a4);
    printk("%s%sRTW: start %s(%s)\n",&_LC0,&_LC0,"rtl8821cs_xmit_thread");
  }
  local_68 = param_1 + 0x1130;
  iVar14 = param_1 + 0x1098;
  local_60 = &_LC0;
  do {
    iVar6 = _rtw_down_sema(local_68);
    if (iVar6 == 0) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: down sema fail!\n",&_LC0,&_LC0,"rtl8821cs_xmit_handler");
      }
LAB_000b53ce:
      if ((**(uint **)(*(int *)(((uint)&local_b8 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
        flush_signals();
      }
      if (3 < rtw_drv_log_level) {
        local_b8 = *(undefined4 *)(param_1 + 0x46a4);
        printk("%s%sRTW: %s(%s) Exit\n",&_LC0,&_LC0,"rtl8821cs_xmit_thread");
      }
      **(undefined4 **)(((uint)&local_b8 & 0xffffe000) + 0xc) = 1;
      while (iVar14 = kthread_should_stop(), iVar14 == 0) {
        schedule();
        **(undefined4 **)(((uint)&local_b8 & 0xffffe000) + 0xc) = 1;
      }
      **(undefined4 **)(((uint)&local_b8 & 0xffffe000) + 0xc) = 0;
      return;
    }
    local_5c = local_60;
LAB_000b578a:
    do {
      iVar6 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar6 == 1) || (iVar6 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar6 == 1)) {
        if (4 < rtw_drv_log_level) {
          uVar4 = *(undefined4 *)(param_1 + 0x46a4);
          iVar14 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
          if (iVar14 == 1) {
            pcVar10 = "True";
          }
          else {
            pcVar10 = "False";
          }
          iVar14 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
          local_b0 = "True";
          if (iVar14 != 1) {
            local_b0 = "False";
          }
          local_b8 = uVar4;
          local_b4 = pcVar10;
          printk("%s%sRTW: %s(%s)- bDriverStopped(%s) bSurpriseRemoved(%s)\n",&_LC0,&_LC0,
                 "rtl8821cs_xmit_handler");
        }
        goto LAB_000b53ce;
      }
      *(int *)(((uint)&local_b8 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_b8 & 0xffffe000) + 4) + 0x200;
      iVar6 = rtw_txframes_pending(param_1);
      __local_bh_enable_ip(0xb57c4,0x200);
      if (iVar6 == 0) break;
      local_54 = 0;
      local_50 = 0;
      local_88 = *(int *)(param_1 + 0x4558);
      local_94 = *(int *)(param_1 + 0x1120);
      cVar1 = *(char *)(param_1 + 0x1124);
      rtw_halmac_get_tx_desc_size(*(undefined4 *)(param_1 + 0x14),&local_54);
      rtw_hal_get_def_var(param_1,0x19,&local_50);
      while (iVar6 = rtw_dequeue_mgmt_xframe(iVar14), iVar6 != 0) {
        (**(code **)(param_1 + 0x4594))(param_1);
      }
      if (*(char *)(param_1 + 0x2edb) == '\x01') {
        local_4c = (uint)*(byte *)(param_1 + 0x1125);
        local_48[0] = (uint)*(byte *)(param_1 + 0x1126);
        local_48[1] = (uint)*(byte *)(param_1 + 0x1127);
        local_48[2] = (uint)*(byte *)(param_1 + 0x1128);
      }
      else {
        local_4c = 0;
        local_48[0] = 1;
        local_48[1] = 2;
        local_48[2] = 3;
      }
      local_98 = 0;
      if (cVar1 != '\x01') {
        local_9c = &local_4c;
        local_70 = local_48 + (byte)(cVar1 - 2);
        local_90 = 0xff;
        local_a4 = 0;
        local_a0 = 0;
        uVar4 = 0;
        do {
          uVar9 = *local_9c;
          puVar15 = (undefined4 *)(local_94 + uVar9 * 8);
          local_9c = local_9c + 1;
          iVar6 = check_pending_xmitbuf(iVar14,uVar4);
          if (((iVar6 == 1) && (*(char *)(param_1 + 0x61d) == '\x01')) && (puVar15[1] - 1 < 4)) {
LAB_000b54ae:
            if (*(char *)(param_1 + 0x2edb) == '\0') {
              rtw_msleep_os(1);
            }
            else {
              rtw_msleep_os(1);
            }
            goto LAB_000b578a;
          }
          local_84 = rtl8821cs_get_tx_max_page(*(undefined4 *)(param_1 + 0x14),uVar9 & 0xff);
          *(int *)(((uint)&local_b8 & 0xffffe000) + 4) =
               *(int *)(((uint)&local_b8 & 0xffffe000) + 4) + 0x200;
          local_80 = *(undefined4 **)(local_94 + uVar9 * 8);
          piVar12 = (int *)*local_80;
          bVar2 = rtw_end_of_queue_search(local_80,*piVar12);
          local_7c = (uint)bVar2;
          local_64 = "%s%sRTW: %s: coalesce FAIL!";
          iVar6 = local_98;
          local_8c = puVar15;
LAB_000b5588:
          iVar3 = rtw_end_of_queue_search(local_80,piVar12);
          if (iVar3 == 0) {
            piVar8 = piVar12 + 2;
            local_78 = (int *)*piVar12;
LAB_000b5670:
            local_74 = rtw_is_list_empty(piVar8);
            if (local_74 != 0) goto LAB_000b5564;
            piVar11 = (int *)piVar12[2];
            iVar5 = rtw_calculate_wlan_pkt_size_by_attribue(piVar11 + 2);
            iVar3 = local_50;
            if (iVar6 != 0) {
              uVar13 = iVar5 + local_54;
              local_6c = (uint)*(byte *)(iVar6 + 0x3c);
              iVar5 = __aeabi_uidiv(uVar13,local_50);
              uVar9 = local_6c + iVar5;
              if ((iVar3 - 1U & uVar13) != 0) {
                uVar9 = uVar9 + 1;
              }
              if (((uVar9 <= local_84) && (local_a4 < *(byte *)(local_88 + 0x8354))) &&
                 ((local_a4 == 0 ||
                  (iVar3 = rtw_hal_busagg_qsel_check
                                     (param_1,local_90,*(undefined1 *)((int)piVar11 + 0x71)),
                  iVar3 != 0)))) goto LAB_000b54e0;
              if ((*(int *)(iVar6 + 0x20) != 0) && (iVar3 = *(int *)(iVar6 + 0x14), iVar3 != 0)) {
                *(undefined1 *)(iVar3 + 0xe1) = (undefined1)local_a4;
                *(undefined1 *)(iVar6 + 0x3d) = (undefined1)local_a4;
                rtl8821c_update_txdesc(iVar3,*(undefined4 *)(iVar3 + 0xd8));
                rtw_free_xmitframe(iVar14,iVar3);
                *(undefined4 *)(iVar6 + 0x14) = 0;
                enqueue_pending_xmitbuf(iVar14,iVar6);
                if (local_7c != 0) goto LAB_000b54ce;
                iVar3 = _rtw_queue_empty(piVar8);
                iVar6 = local_98;
                if (iVar3 != 1) goto LAB_000b5734;
                local_a0 = -3;
                goto LAB_000b58b8;
              }
              rtw_free_xmitbuf(iVar14,iVar6);
            }
LAB_000b54ce:
            iVar6 = rtw_alloc_xmitbuf(iVar14);
            if (iVar6 == 0) {
              iVar3 = _rtw_queue_empty(piVar8);
              if (iVar3 == 1) {
                local_a0 = -2;
                goto LAB_000b58b8;
              }
              local_a0 = -2;
              goto LAB_000b58cc;
            }
            local_a4 = local_74;
LAB_000b54e0:
            if ((((*(uint *)(param_1 + 0x18) & 0x210) != 0) &&
                ((*(uint *)(piVar11[0x1f] + 0x200) & 4) != 0)) && ((char)piVar11[0x1c] == '\0')) {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s: one not triggered pkt in queue when this STA sleep, break and goto next sta\n"
                       ,local_5c,local_5c,"xmit_xmitframes");
              }
              goto LAB_000b5564;
            }
            piVar7 = (int *)piVar11[1];
            iVar3 = *piVar11;
            *(int **)(iVar3 + 4) = piVar7;
            *piVar7 = iVar3;
            *piVar11 = (int)piVar11;
            piVar11[1] = (int)piVar11;
            piVar12[4] = piVar12[4] + -1;
            local_8c[1] = local_8c[1] + -1;
            if (local_a4 == 0) {
              uVar4 = rtw_get_ff_hwaddr(piVar11);
              *(undefined4 *)(iVar6 + 0x38) = uVar4;
              *(int **)(iVar6 + 0x14) = piVar11;
              piVar11[0x37] = iVar6;
              piVar11[0x36] = *(int *)(iVar6 + 0x30);
              iVar3 = rtw_xmitframe_coalesce(param_1,piVar11[0x33],piVar11);
              if (iVar3 != 0) {
                local_a4 = 1;
                goto LAB_000b5614;
              }
              if (3 < rtw_drv_log_level) goto LAB_000b5548;
              goto LAB_000b55e4;
            }
            piVar11[0x37] = iVar6;
            piVar11[0x36] = *(int *)(iVar6 + 0x30);
            iVar3 = rtw_xmitframe_coalesce(param_1,piVar11[0x33],piVar11);
            if (iVar3 == 0) {
              if (3 < rtw_drv_log_level) {
LAB_000b5548:
                printk(local_64,local_5c,local_5c,"xmit_xmitframes");
              }
            }
            else {
              local_a4 = local_a4 + 1;
              rtl8821c_update_txdesc(piVar11,piVar11[0x36]);
LAB_000b5614:
              rtw_count_tx_stats(param_1,piVar11,piVar11[7]);
              local_90 = (uint)*(byte *)((int)piVar11 + 0x71);
              uVar13 = piVar11[7] + local_54;
              uVar9 = local_50 - 1;
              cVar1 = __aeabi_uidiv(uVar13);
              cVar1 = cVar1 + ((uVar9 & uVar13) != 0);
              *(char *)(piVar11 + 0x38) = cVar1;
              *(char *)(iVar6 + 0x3c) = cVar1 + *(char *)(iVar6 + 0x3c);
              *(uint *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + (uVar13 + 7 & 0xfffffff8);
              *(uint *)(iVar6 + 0x20) = uVar13 + (*(int *)(iVar6 + 0x20) + 7U & 0xfffffff8);
            }
            if (local_a4 != 1) {
LAB_000b55e4:
              rtw_free_xmitframe(iVar14,piVar11);
            }
            goto LAB_000b5670;
          }
LAB_000b58cc:
          __local_bh_enable_ip(0xb58cc,0x200);
          uVar4 = extraout_r1_00;
          if (iVar6 != 0) {
            if (*(int *)(iVar6 + 0x20) == 0) {
              rtw_free_xmitbuf(iVar14,iVar6);
              uVar4 = extraout_r1;
            }
            else {
              iVar3 = *(int *)(iVar6 + 0x14);
              *(undefined1 *)(iVar3 + 0xe1) = (undefined1)local_a4;
              *(undefined1 *)(iVar6 + 0x3d) = (undefined1)local_a4;
              rtl8821c_update_txdesc(iVar3,*(undefined4 *)(iVar3 + 0xd8));
              rtw_free_xmitframe(iVar14,iVar3);
              *(undefined4 *)(iVar6 + 0x14) = 0;
              enqueue_pending_xmitbuf(iVar14,iVar6);
              rtw_yield_os();
              uVar4 = extraout_r1_01;
            }
          }
          if (local_a0 == -2) goto LAB_000b54ae;
        } while (local_9c != local_70);
      }
      *(int *)(((uint)&local_b8 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_b8 & 0xffffe000) + 4) + 0x200;
      iVar6 = rtw_txframes_pending(param_1);
      __local_bh_enable_ip(0xb577c,0x200);
    } while (iVar6 == 1);
    if ((**(uint **)(*(int *)(((uint)&local_b8 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
      flush_signals();
    }
  } while( true );
LAB_000b5564:
  iVar3 = _rtw_queue_empty(piVar8);
  if (iVar3 == 1) {
LAB_000b58b8:
    piVar8 = (int *)piVar12[1];
    iVar3 = *piVar12;
    *(int **)(iVar3 + 4) = piVar8;
    *piVar8 = iVar3;
    *piVar12 = (int)piVar12;
    piVar12[1] = (int)piVar12;
  }
  else if (local_a0 == -3) {
LAB_000b5734:
    piVar8 = (int *)piVar12[1];
    iVar3 = *piVar12;
    *(int **)(iVar3 + 4) = piVar8;
    *piVar8 = iVar3;
    *piVar12 = (int)piVar12;
    piVar12[1] = (int)piVar12;
    rtw_list_insert_tail(piVar12,*local_8c);
    goto LAB_000b5582;
  }
  if (local_a0 != 0) goto LAB_000b58cc;
LAB_000b5582:
  local_a0 = 0;
  piVar12 = local_78;
  goto LAB_000b5588;
}
