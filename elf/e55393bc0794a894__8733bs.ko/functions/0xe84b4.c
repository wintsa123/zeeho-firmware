// 功能：实现 phydm_env_mntr_result_watchdog：处理相关业务逻辑；调用 phydm_nhm_mntr_result、phydm_clm_mntr_result、printk、phydm_fahm_mntr_result、phydm_ifs_clm_mntr_result，使用字符串 "%s%sRTW: [PHYDM] Summary: nhm_ratio=((%d)) nh…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_env_mntr_result_watchdog
// 地址：0xe84b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_env_mntr_result_watchdog(int param_1)

{
  int iVar1;
  uint uVar2;

  *(undefined1 *)(param_1 + 0x6120) = 0;
  if ((*(uint *)(param_1 + 0x18) & 0x8000) != 0) {
    iVar1 = phydm_nhm_mntr_result(param_1);
    if (iVar1 != 0) {
      *(byte *)(param_1 + 0x6120) = *(byte *)(param_1 + 0x6120) | 1;
    }
    iVar1 = phydm_clm_mntr_result(param_1);
    if (iVar1 != 0) {
      *(byte *)(param_1 + 0x6120) = *(byte *)(param_1 + 0x6120) | 2;
    }
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      uVar2 = (uint)*(byte *)(param_1 + 0x6178);
      printk("%s%sRTW: [PHYDM] Summary: nhm_ratio=((%d)) nhm_env_ratio=((%d)) clm_ratio=((%d))\n",
             &_LC3,&_LC3,*(undefined1 *)(param_1 + 0x615c),*(undefined1 *)(param_1 + 0x615d),uVar2);
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] nhm_idle_ratio=((%d)) nhm_tx_ratio=((%d))\n\n",&_LC3,&_LC3,
               *(undefined1 *)(param_1 + 0x615e),*(undefined1 *)(param_1 + 0x615f),uVar2);
      }
    }
    if (((*(uint *)(param_1 + 0x50) & 0x334e080) != 0) &&
       (iVar1 = phydm_fahm_mntr_result(param_1), iVar1 != 0)) {
      *(byte *)(param_1 + 0x6120) = *(byte *)(param_1 + 0x6120) | 4;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x1340000) != 0) {
      iVar1 = phydm_ifs_clm_mntr_result(param_1);
      if (iVar1 != 0) {
        *(byte *)(param_1 + 0x6120) = *(byte *)(param_1 + 0x6120) | 8;
      }
      if (((*(uint *)(param_1 + 0x50) & 0x1340000) != 0) &&
         (iVar1 = phydm_edcca_clm_mntr_result(param_1), iVar1 != 0)) {
        *(byte *)(param_1 + 0x6120) = *(byte *)(param_1 + 0x6120) | 0x10;
      }
    }
  }
  return;
}
