// 功能：实现 phydm_enhance_mntr_result：处理相关业务逻辑；调用 odm_get_progressing_time、printk、phydm_nhm_get_result、phydm_nhm_get_utility、odm_move_memory，使用字符串 "%s%sRTW: [PHYDM] [%s] ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_enhance_mntr_result
// 地址：0xe75c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_enhance_mntr_result(int param_1,undefined1 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;

  uVar5 = 0;
  if (((*(uint *)(param_1 + 0x50) & 0x334e080) != 0) &&
     (uVar5 = 0, (*(uint *)(param_1 + 0x50) & 0x1340000) != 0)) {
    uVar6 = odm_get_progressing_time
                      (param_1,param_2,*(undefined4 *)(param_1 + 0x6118),
                       *(undefined4 *)(param_1 + 0x611c));
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) &&
       (((3 < rtw_drv_log_level &&
         (printk("%s%sRTW: [PHYDM] [%s] ======>\n",&_LC3,&_LC3,"phydm_enhance_mntr_result"),
         (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)))) {
      printk("%s%sRTW: [PHYDM] enhance_mntr_time=%lld\n",&_LC3,&_LC3,rtw_drv_log_level,uVar6);
    }
    iVar3 = phydm_nhm_get_result(param_1);
    if (iVar3 == 0) {
      *param_2 = 0xff;
      param_2[1] = 0xff;
      param_2[2] = 0xff;
      uVar5 = 0;
    }
    else {
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Get NHM_rpt success\n",&_LC3,&_LC3);
      }
      phydm_nhm_get_utility(param_1);
      *param_2 = *(undefined1 *)(param_1 + 0x615c);
      param_2[1] = *(undefined1 *)(param_1 + 0x615d);
      param_2[2] = *(undefined1 *)(param_1 + 0x615e);
      param_2[0x13] = *(undefined1 *)(param_1 + 0x6167);
      param_2[0x14] = *(undefined1 *)(param_1 + 0x6169);
      odm_move_memory(param_1,param_2 + 4,param_1 + 0x613f,0xc);
      uVar5 = 1;
    }
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [NHM]rpt_stamp=%d, IGI=0x%x, ratio=%d, env_ratio=%d, noise_pwr=%d, pwr=%d\n"
             ,&_LC3,&_LC3,param_2[0x11],*(undefined1 *)(param_1 + 0x615a),*param_2,param_2[1],
             param_2[0x13],param_2[0x14]);
    }
    if (*(int *)(param_1 + 0x6184) == 1) {
      iVar3 = phydm_clm_get_result(param_1);
      if (iVar3 == 0) {
        param_2[0x10] = 0xff;
        param_2[3] = 0xff;
      }
      else {
        if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] Get CLM_rpt success\n",&_LC3,&_LC3);
        }
        phydm_clm_get_utility(param_1);
        cVar1 = *(char *)(param_1 + 0x6178);
        param_2[0x10] = cVar1;
        if ((uVar5 == 0) || (param_2[2] == -1)) {
          uVar5 = uVar5 | 2;
          param_2[3] = 0xff;
        }
        else {
          param_2[3] = 'd' - (cVar1 + param_2[2]);
          uVar5 = 3;
        }
      }
    }
    else {
      uVar2 = 0;
      if (*(char *)(param_1 + 0x6180) != '\0') {
        uVar2 = __aeabi_uidiv(*(undefined4 *)(param_1 + 0x617c));
      }
      *(undefined1 *)(param_1 + 0x6178) = uVar2;
      param_2[0x10] = uVar2;
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] clm_fw_result_acc=%d, clm_fw_result_cnt=%d\n",&_LC3,&_LC3,
               *(undefined4 *)(param_1 + 0x617c),*(undefined1 *)(param_1 + 0x6180));
      }
      param_2[3] = 0xff;
      *(undefined4 *)(param_1 + 0x617c) = 0;
      *(undefined1 *)(param_1 + 0x6180) = 0;
      uVar5 = uVar5 | 2;
    }
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [CLM]rpt_stamp=%d, ratio=%d\n",&_LC3,&_LC3,param_2[0x12],
             param_2[0x10]);
    }
    iVar3 = phydm_fahm_get_result(param_1);
    if (iVar3 == 0) {
      param_2[0x2f] = 0;
      param_2[0x30] = 0;
      param_2[0x31] = 0;
    }
    else {
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Get FAHM_rpt success\n",&_LC3,&_LC3);
      }
      phydm_fahm_get_utility(param_1);
      param_2[0x2f] = *(undefined1 *)(param_1 + 0x61c2);
      param_2[0x30] = *(undefined1 *)(param_1 + 0x61c3);
      param_2[0x31] = *(undefined1 *)(param_1 + 0x61c4);
      param_2[0x32] = *(undefined1 *)(param_1 + 0x6193);
      uVar5 = uVar5 | 4;
      odm_move_memory(param_1,param_2 + 0x16,param_1 + 0x61a0,0x18);
    }
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [FAHM]stamp=%d, IGI=0x%x, fahm_inclu_cck=%d, fahm_pwr=%d, fahm_ratio=%d, fahm_denom_ratio=%d\n"
             ,&_LC3,&_LC3,param_2[0x2e],*(undefined1 *)(param_1 + 0x61be),param_2[0x32],
             param_2[0x2f],param_2[0x30],param_2[0x31]);
    }
    phydm_ifs_clm_get_result(param_1);
    phydm_ifs_clm_get_utility(param_1);
    param_2[0x34] = *(undefined1 *)(param_1 + 0x620c);
    param_2[0x35] = *(undefined1 *)(param_1 + 0x620d);
    param_2[0x36] = *(undefined1 *)(param_1 + 0x620e);
    param_2[0x37] = *(undefined1 *)(param_1 + 0x620f);
    param_2[0x38] = *(undefined1 *)(param_1 + 0x6210);
    param_2[0x39] = *(undefined1 *)(param_1 + 0x6211);
    uVar2 = *(undefined1 *)(param_1 + 0x61e9);
    param_2[0x33] = uVar2;
    uVar5 = uVar5 | 8;
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      uVar4 = (uint)*(byte *)(param_1 + 0x620d);
      printk("%s%sRTW: [PHYDM] [IFS_CLM]rpt_stamp = %d, Tx_ratio = %d, EDCCA_exclude_CCA_ratio = %d\n"
             ,&_LC3,&_LC3,uVar2,*(undefined1 *)(param_1 + 0x620c),uVar4);
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) &&
         (((3 < rtw_drv_log_level &&
           (printk("%s%sRTW: [PHYDM] CCK : FA_ratio = %d, CCA_exclude_FA_ratio = %d\n",&_LC3,&_LC3,
                   *(undefined1 *)(param_1 + 0x620e),*(undefined1 *)(param_1 + 0x620f),uVar4),
           (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)))) {
        printk("%s%sRTW: [PHYDM] OFDM : FA_ratio = %d, CCA_exclude_FA_ratio = %d\n",&_LC3,&_LC3,
               *(undefined1 *)(param_1 + 0x6210),*(undefined1 *)(param_1 + 0x6211),uVar4);
      }
    }
    param_2[0x11] = *(undefined1 *)(param_1 + 0x6166);
    param_2[0x12] = *(undefined1 *)(param_1 + 0x6188);
    param_2[0x2e] = *(undefined1 *)(param_1 + 0x61c1);
    param_2[0x33] = *(undefined1 *)(param_1 + 0x61e9);
  }
  return uVar5;
}
