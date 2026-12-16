// 功能：实现 phydm_clm_mntr_result：处理相关业务逻辑；调用 printk、phydm_clm_mntr_racing_chk、phydm_clm_get_result、phydm_clm_get_utility、__aeabi_uidiv，使用字符串 "%s%sRTW: [PHYDM] [%s] ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_mntr_result
// 地址：0xe4384
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_clm_mntr_result(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] ======>\n",&_LC3,&_LC3,"phydm_clm_mntr_result");
  }
  iVar3 = phydm_clm_mntr_racing_chk(param_1);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x6184) == 1) {
      uVar4 = phydm_clm_get_result(param_1);
      if (uVar4 != 0) {
        if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] Get CLM_rpt success\n",&_LC3,&_LC3);
        }
        phydm_clm_get_utility(param_1);
        if (((*(byte *)(param_1 + 0x6120) & 1) == 0) || (*(char *)(param_1 + 0x615e) == -1)) {
          *(undefined1 *)(param_1 + 0x615f) = 0xff;
        }
        else {
          *(char *)(param_1 + 0x615f) =
               'd' - (*(char *)(param_1 + 0x615e) + *(char *)(param_1 + 0x6178));
        }
      }
    }
    else {
      cVar1 = *(char *)(param_1 + 0x6180);
      uVar2 = 0;
      if (cVar1 != '\0') {
        uVar2 = __aeabi_uidiv(*(undefined4 *)(param_1 + 0x617c),cVar1);
      }
      uVar4 = (uint)(cVar1 != '\0');
      *(undefined1 *)(param_1 + 0x6178) = uVar2;
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] clm_fw_result_acc=%d, clm_fw_result_cnt=%d\n",&_LC3,&_LC3,
               *(undefined4 *)(param_1 + 0x617c),cVar1);
      }
      *(undefined1 *)(param_1 + 0x615f) = 0xff;
      *(undefined4 *)(param_1 + 0x617c) = 0;
      *(undefined1 *)(param_1 + 0x6180) = 0;
    }
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] clm_ratio=%d\n",&_LC3,&_LC3,*(undefined1 *)(param_1 + 0x6178));
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
