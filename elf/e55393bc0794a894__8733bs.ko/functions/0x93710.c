// 功能：实现 c2h_mac_hidden_rpt_hdl：处理相关业务逻辑；调用 printk、len、mac_hidden_wl_func_to_hal_wl_func、rtw_chip_rftype_to_hal_rftype、rtw_restrict_trx_path_bmp_by_trx_num_lmt，使用字符串 "%s%sRTW: WARN %s len(%u) < %d "，根据条件分支处理，读写参数对象字段。
// 名称：c2h_mac_hidden_rpt_hdl
// 地址：0x93710
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 c2h_mac_hidden_rpt_hdl(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  code cVar8;
  int iVar9;
  undefined1 local_1a;
  undefined1 local_19;

  if (param_3 < 8) {
    if (rtw_drv_log_level < 3) {
      uVar4 = 0;
    }
    else {
      printk("%s%sRTW: WARN %s len(%u) < %d\n",&_LC2,&_LC2,"c2h_mac_hidden_rpt_hdl",param_3,8);
      uVar4 = 0;
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x44f0);
    bVar3 = *(byte *)(param_2 + 4);
    bVar7 = *(byte *)(param_2 + 5);
    bVar1 = *(byte *)(param_2 + 6);
    bVar2 = *(byte *)(param_2 + 7);
    *(char *)(iVar9 + 0x69) = (char)((bVar3 & 0x7f) >> 4);
    *(byte *)(iVar9 + 0x123f6) = bVar3 & 0xf;
    bVar3 = mac_hidden_wl_func_to_hal_wl_func(bVar7 & 0xf);
    *(byte *)(iVar9 + 0x123f1) = bVar3 & *(byte *)(iVar9 + 0x123f1);
    rtw_dm_ra_mask_wk_cmd[iVar9 + 4] =
         (code)(*(byte *)((int)&_mac_hidden_max_bw_to_hal_bw_cap + (bVar1 & 7)) &
               (byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 4]);
    rtw_dm_ra_mask_wk_cmd[iVar9 + 6] =
         (code)((byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 6] &
               *(byte *)((int)&_mac_hidden_proto_to_hal_proto_cap + ((bVar2 & 0xf) >> 2)));
    uVar5 = rtw_chip_rftype_to_hal_rftype(param_1,0);
    if (uVar5 < 0x10) {
      cVar8 = (code)(bVar1 >> 5);
      if ((byte)*(code *)(iVar9 + 0x123e6) <= (byte)cVar8) {
        cVar8 = *(code *)(iVar9 + 0x123e6);
      }
      *(code *)(iVar9 + 0x123e7) = cVar8;
      local_19 = (code)_rf_type_to_rf_tx_cnt[uVar5];
      if ((byte)cVar8 <= (byte)_rf_type_to_rf_tx_cnt[uVar5]) {
        local_19 = cVar8;
      }
      local_1a = (code)_rf_type_to_rf_rx_cnt[uVar5];
      if ((byte)cVar8 <= (byte)_rf_type_to_rf_rx_cnt[uVar5]) {
        local_1a = cVar8;
      }
      iVar6 = rtw_restrict_trx_path_bmp_by_trx_num_lmt
                        (rtw_dm_ra_mask_wk_cmd[iVar9],local_19,local_1a,&local_19,&local_1a);
      rtw_dm_ra_mask_wk_cmd[iVar9] = SUB41(iVar6,0);
      if (iVar6 == 0) {
        if (rtw_drv_log_level < 2) {
          uVar4 = 0;
        }
        else {
          printk("%s%sRTW: ERROR %s rtw_restrict_trx_path_bmp_by_trx_num_lmt(0x%x, %u, %u) failed\n"
                 ,&_LC2,&_LC2,"c2h_mac_hidden_rpt_hdl",0,local_19,local_1a);
          uVar4 = 0;
        }
      }
      else {
        cVar8 = local_1a;
        if ((byte)local_1a < (byte)local_19) {
          cVar8 = local_19;
        }
        *(code *)(iVar9 + 0x123e7) = cVar8;
        if ((byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 1] <= (byte)local_19) {
          local_19 = rtw_dm_ra_mask_wk_cmd[iVar9 + 1];
        }
        rtw_dm_ra_mask_wk_cmd[iVar9 + 1] = local_19;
        cVar8 = (code)((byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 2] & 0xf);
        if ((byte)local_19 <= (byte)cVar8) {
          cVar8 = local_19;
        }
        bVar3 = (byte)cVar8 & 0xf;
        if (3 < bVar3) {
          bVar3 = 4;
        }
        cVar8 = (code)((byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 2] >> 4);
        if ((byte)local_1a <= (byte)cVar8) {
          cVar8 = local_1a;
        }
        bVar7 = (byte)cVar8 & 0xf;
        if (3 < bVar7) {
          bVar7 = 4;
        }
        rtw_dm_ra_mask_wk_cmd[iVar9 + 2] = (code)(bVar3 | bVar7 << 4);
        uVar4 = 1;
      }
    }
    else if (rtw_drv_log_level < 2) {
      uVar4 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s rtw_chip_rftype_to_hal_rftype failed\n",&_LC2,&_LC2,
             "c2h_mac_hidden_rpt_hdl");
      uVar4 = 0;
    }
  }
  return uVar4;
}
