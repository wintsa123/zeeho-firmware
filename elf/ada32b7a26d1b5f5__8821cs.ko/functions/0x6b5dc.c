// 功能：实现 rtw_init_drv_sw：初始化、分配或创建对象并建立所需关联；调用 __aeabi_uidiv、rtw_init_default_value、rtw_init_cmd_priv、rtw_init_evt_priv、rtw_hal_rfpath_init，使用字符串 "%s%sRTW: ERROR Can\'t init init_wifi_display_…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_init_drv_sw
// 地址：0x6b5dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_drv_sw(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 0x4558);
  bVar5 = *(byte *)(iVar4 + 0x10404);
  if (0x1f < bVar5) {
    bVar5 = 0x20;
  }
  *(byte *)(iVar8 + 0x140) = bVar5;
  *(undefined1 *)(iVar8 + 0x344) = *(undefined1 *)(iVar4 + 0x10408);
  *(undefined2 *)(iVar8 + 0x34a) = *(undefined2 *)(iVar4 + 0x1040a);
  *(undefined1 *)(iVar8 + 0x34c) = *(undefined1 *)(iVar4 + 0x1040c);
  *(undefined1 *)(iVar8 + 0x350) = *(undefined1 *)(iVar4 + 0x10406);
  bVar5 = *(byte *)(iVar4 + 0x10405);
  if (0x1f < bVar5) {
    bVar5 = 0x20;
  }
  *(byte *)(iVar8 + 0x358) = bVar5;
  *(undefined1 *)(iVar8 + 0x66c) = *(undefined1 *)(iVar4 + 0x10407);
  iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  *(undefined1 *)(iVar8 + 0xb1c) = *(undefined1 *)(iVar6 + 0x2e8f);
  puVar7 = (undefined1 *)(iVar6 + 0x2e90);
  iVar6 = iVar8;
  do {
    *(undefined1 *)(iVar6 + 0xb20) = *puVar7;
    uVar1 = __aeabi_uidiv(*(undefined4 *)(puVar7 + 4),(uint)*(byte *)(iVar4 + 0x1041a) << 5);
    if (0xffff < uVar1) {
      uVar1 = 0xffff;
    }
    *(uint *)(iVar6 + 0xb24) = uVar1;
    uVar1 = __aeabi_uidiv(*(undefined4 *)(puVar7 + 8),(uint)*(byte *)(iVar4 + 0x1041a) << 5);
    if (0xffff < uVar1) {
      uVar1 = 0xffff;
    }
    *(uint *)(iVar6 + 0xb28) = uVar1;
    puVar7 = puVar7 + 0xc;
    iVar6 = iVar6 + 0xc;
  } while (iVar6 != iVar8 + 0x24);
  *(undefined1 *)(iVar8 + 0xb10) = 0xff;
  uVar2 = rtw_init_default_value(param_1);
  iVar4 = rtw_init_cmd_priv(param_1 + 0xfb8);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    *(int *)(param_1 + 0xffc) = param_1;
    iVar4 = rtw_init_evt_priv(param_1 + 0x100c);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      iVar4 = rtw_hal_rfpath_init(param_1);
      uVar3 = 0;
      if (((iVar4 != 0) && (iVar4 = rtw_hal_trxnss_init(param_1), uVar3 = 0, iVar4 != 0)) &&
         (iVar4 = rtw_hal_runtime_trx_path_decision(param_1), uVar3 = 0, iVar4 != 0)) {
        iVar4 = rtw_rfctl_init(param_1);
        if (iVar4 == 0) {
          uVar3 = 0;
        }
        else {
          iVar4 = rtw_init_mlme_priv(param_1);
          if (iVar4 == 0) {
            uVar3 = 0;
          }
          else {
            rtw_init_roch_info(param_1);
            rtw_init_wifidirect_timers(param_1);
            init_wifidirect_info(param_1,0);
            reset_global_wifidirect_info(param_1);
            iVar4 = rtw_init_wifi_display_info(param_1);
            if ((iVar4 == 0) && (1 < rtw_drv_log_level)) {
              printk("%s%sRTW: ERROR Can\'t init init_wifi_display_info\n",&_LC0,&_LC0);
            }
            iVar4 = init_mlme_ext_priv(param_1);
            if (iVar4 == 0) {
              uVar3 = 0;
            }
            else {
              iVar4 = _rtw_init_xmit_priv(param_1 + 0x1098,param_1);
              if (iVar4 == 0) {
                if (rtw_drv_log_level < 4) {
                  uVar3 = 0;
                }
                else {
                  printk("%s%sRTW: Can\'t _rtw_init_xmit_priv\n",&_LC0,&_LC0);
                  uVar3 = 0;
                }
              }
              else {
                iVar4 = _rtw_init_recv_priv(param_1 + 0x1228,param_1);
                if (iVar4 == 0) {
                  if (rtw_drv_log_level < 4) {
                    uVar3 = 0;
                  }
                  else {
                    printk("%s%sRTW: Can\'t _rtw_init_recv_priv\n",&_LC0,&_LC0);
                    uVar3 = 0;
                  }
                }
                else {
                  _rtw_spinlock_init(param_1 + 0x2ab0);
                  iVar4 = _rtw_init_sta_priv(param_1 + 0x13b8);
                  if (iVar4 == 0) {
                    if (rtw_drv_log_level < 4) {
                      uVar3 = 0;
                    }
                    else {
                      printk("%s%sRTW: Can\'t _rtw_init_sta_priv\n",&_LC0,&_LC0);
                      uVar3 = 0;
                    }
                  }
                  else {
                    *(undefined4 *)(param_1 + 0x40f0) = 0;
                    *(undefined1 *)(param_1 + 0x4863) = 0xff;
                    *(undefined1 *)(param_1 + 0x4866) = 0;
                    *(undefined1 *)(param_1 + 0x4868) = 0;
                    *(undefined1 *)(param_1 + 0x4869) = 0;
                    *(undefined1 *)(param_1 + 0x4865) = 0;
                    *(undefined1 *)(param_1 + 0x487d) = 0xff;
                    *(undefined1 *)(param_1 + 0x487e) = 0xff;
                    rtw_init_bcmc_stainfo(param_1);
                    rtw_init_pwrctrl_priv(param_1);
                    iVar4 = init_mp_priv(param_1);
                    if ((iVar4 == 0) && (3 < rtw_drv_log_level)) {
                      printk("%s%sRTW: %s: initialize MP private data Fail!\n",&_LC0,&_LC0,
                             "rtw_init_drv_sw");
                    }
                    rtw_edcca_mode_update(*(undefined4 *)(param_1 + 0x14));
                    rtw_hal_dm_init(param_1);
                    rtw_rfctl_chplan_init(param_1);
                    rtw_hal_sreset_init(param_1);
                    _rtw_spinlock_init(param_1 + 0x47dd);
                    uVar3 = uVar2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar3;
}
