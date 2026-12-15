// 功能：实现 rtw_init_drv_sw：初始化、分配或创建对象并建立所需关联；调用 __aeabi_uidiv、rtw_init_default_value、rtw_init_cmd_priv、rtw_init_evt_priv、rtw_hal_rfpath_init，使用字符串 "%s%sRTW: ERROR Can\'t init init_wifi_display_…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_init_drv_sw
// 地址：0x69e34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_drv_sw(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code cVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(param_1 + 0x14);
  iVar8 = *(int *)(param_1 + 0x44f0);
  cVar4 = rtw_dm_ra_mask_hdl[iVar8];
  if (0x1f < (byte)cVar4) {
    cVar4 = (code)0x20;
  }
  *(code *)(iVar7 + 0x134) = cVar4;
  *(code *)(iVar7 + 0x338) = rtw_dm_ra_mask_hdl[iVar8 + 4];
  *(undefined2 *)(iVar7 + 0x33e) = *(undefined2 *)(rtw_dm_ra_mask_hdl + iVar8 + 6);
  *(undefined1 *)(iVar7 + 0x340) = *(undefined1 *)(iVar8 + 0x123e4);
  *(code *)(iVar7 + 0x344) = rtw_dm_ra_mask_hdl[iVar8 + 2];
  cVar4 = rtw_dm_ra_mask_hdl[iVar8 + 1];
  if (0x1f < (byte)cVar4) {
    cVar4 = (code)0x20;
  }
  *(code *)(iVar7 + 0x34c) = cVar4;
  *(code *)(iVar7 + 0x660) = rtw_dm_ra_mask_hdl[iVar8 + 3];
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
  *(undefined1 *)(iVar7 + 0xb1c) = *(undefined1 *)(iVar5 + 0x2e39);
  puVar6 = (undefined1 *)(iVar5 + 0x2e3c);
  iVar5 = iVar7;
  do {
    *(undefined1 *)(iVar5 + 0xb20) = *puVar6;
    uVar1 = __aeabi_uidiv(*(undefined4 *)(puVar6 + 4),(uint)*(byte *)(iVar8 + 0x123f2) << 5);
    if (0xffff < uVar1) {
      uVar1 = 0xffff;
    }
    *(uint *)(iVar5 + 0xb24) = uVar1;
    uVar1 = __aeabi_uidiv(*(undefined4 *)(puVar6 + 8),(uint)*(byte *)(iVar8 + 0x123f2) << 5);
    if (0xffff < uVar1) {
      uVar1 = 0xffff;
    }
    *(uint *)(iVar5 + 0xb28) = uVar1;
    puVar6 = puVar6 + 0xc;
    iVar5 = iVar5 + 0xc;
  } while (iVar5 != iVar7 + 0x24);
  *(undefined1 *)(iVar7 + 0xb10) = 0xff;
  uVar2 = rtw_init_default_value(param_1);
  iVar7 = rtw_init_cmd_priv(param_1 + 0xf70);
  if (iVar7 == 0) {
    uVar3 = 0;
  }
  else {
    *(int *)(param_1 + 0xfb4) = param_1;
    iVar7 = rtw_init_evt_priv(param_1 + 0xfc4);
    if (iVar7 == 0) {
      uVar3 = 0;
    }
    else {
      iVar7 = rtw_hal_rfpath_init(param_1);
      uVar3 = 0;
      if (((iVar7 != 0) && (iVar7 = rtw_hal_trxnss_init(param_1), uVar3 = 0, iVar7 != 0)) &&
         (iVar7 = rtw_hal_runtime_trx_path_decision(param_1), uVar3 = 0, iVar7 != 0)) {
        iVar7 = rtw_rfctl_init(param_1);
        if (iVar7 == 0) {
          uVar3 = 0;
        }
        else {
          iVar7 = rtw_init_mlme_priv(param_1);
          if (iVar7 == 0) {
            uVar3 = 0;
          }
          else {
            rtw_init_roch_info(param_1);
            rtw_init_wifidirect_timers(param_1);
            init_wifidirect_info(param_1,0);
            reset_global_wifidirect_info(param_1);
            iVar7 = rtw_init_wifi_display_info(param_1);
            if ((iVar7 == 0) && (1 < rtw_drv_log_level)) {
              printk("%s%sRTW: ERROR Can\'t init init_wifi_display_info\n",&_LC0,&_LC0);
            }
            iVar7 = init_mlme_ext_priv(param_1);
            if (iVar7 == 0) {
              uVar3 = 0;
            }
            else {
              iVar7 = _rtw_init_xmit_priv(param_1 + 0x1038,param_1);
              if (iVar7 == 0) {
                if (rtw_drv_log_level < 4) {
                  uVar3 = 0;
                }
                else {
                  printk("%s%sRTW: Can\'t _rtw_init_xmit_priv\n",&_LC0,&_LC0);
                  uVar3 = 0;
                }
              }
              else {
                iVar7 = _rtw_init_recv_priv(param_1 + 0x11d0,param_1);
                if (iVar7 == 0) {
                  if (rtw_drv_log_level < 4) {
                    uVar3 = 0;
                  }
                  else {
                    printk("%s%sRTW: Can\'t _rtw_init_recv_priv\n",&_LC0,&_LC0);
                    uVar3 = 0;
                  }
                }
                else {
                  _rtw_spinlock_init(param_1 + 0x2a58);
                  iVar7 = _rtw_init_sta_priv(param_1 + 0x1360);
                  if (iVar7 == 0) {
                    if (rtw_drv_log_level < 4) {
                      uVar3 = 0;
                    }
                    else {
                      printk("%s%sRTW: Can\'t _rtw_init_sta_priv\n",&_LC0,&_LC0);
                      uVar3 = 0;
                    }
                  }
                  else {
                    *(undefined4 *)(param_1 + 0x4088) = 0;
                    *(undefined1 *)(param_1 + 0x47fb) = 0xff;
                    *(undefined1 *)(param_1 + 0x47fe) = 0;
                    *(undefined1 *)(param_1 + 0x4800) = 0;
                    *(undefined1 *)(param_1 + 0x4801) = 0;
                    *(undefined1 *)(param_1 + 0x47fd) = 0;
                    *(undefined1 *)(param_1 + 0x4815) = 0xff;
                    *(undefined1 *)(param_1 + 0x4816) = 0xff;
                    rtw_init_bcmc_stainfo(param_1);
                    rtw_init_pwrctrl_priv(param_1);
                    iVar7 = init_mp_priv(param_1);
                    if ((iVar7 == 0) && (3 < rtw_drv_log_level)) {
                      printk("%s%sRTW: %s: initialize MP private data Fail!\n",&_LC0,&_LC0,
                             "rtw_init_drv_sw");
                    }
                    rtw_edcca_mode_update(*(undefined4 *)(param_1 + 0x14));
                    rtw_hal_dm_init(param_1);
                    rtw_rfctl_chplan_init(param_1);
                    rtw_hal_sreset_init(param_1);
                    _rtw_spinlock_init(param_1 + 0x4775);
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
