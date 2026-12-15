// 功能：实现 phydm_env_mntr_result_watchdog：处理相关业务逻辑；调用 phydm_nhm_mntr_result、phydm_clm_mntr_result、printk、phydm_fahm_mntr_result，使用字符串 "%s%sRTW: [PHYDM] Summary: nhm_ratio=((%d)) nh…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_env_mntr_result_watchdog
// 地址：0xe60de
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_env_mntr_result_watchdog(int param_1)

{
  int iVar1;
  uint uVar2;

  *(undefined1 *)(param_1 + 0x3f00) = 0;
  if ((*(uint *)(param_1 + 0x18) & 0x8000) != 0) {
    iVar1 = phydm_nhm_mntr_result(param_1);
    if (iVar1 != 0) {
      *(byte *)(param_1 + 0x3f00) = *(byte *)(param_1 + 0x3f00) | 1;
    }
    iVar1 = phydm_clm_mntr_result(param_1);
    if (iVar1 != 0) {
      *(byte *)(param_1 + 0x3f00) = *(byte *)(param_1 + 0x3f00) | 2;
    }
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      uVar2 = (uint)*(byte *)(param_1 + 0x3f58);
      printk("%s%sRTW: [PHYDM] Summary: nhm_ratio=((%d)) nhm_env_ratio=((%d)) clm_ratio=((%d))\n",
             &_LC1,&_LC1,*(undefined1 *)(param_1 + 0x3f3c),*(undefined1 *)(param_1 + 0x3f3d),uVar2);
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] nhm_idle_ratio=((%d)) nhm_tx_ratio=((%d))\n\n",&_LC1,&_LC1,
               *(undefined1 *)(param_1 + 0x3f3e),*(undefined1 *)(param_1 + 0x3f3f),uVar2);
      }
    }
    if (((*(uint *)(param_1 + 0x50) & 0x334e080) != 0) &&
       (iVar1 = phydm_fahm_mntr_result(param_1), iVar1 != 0)) {
      *(byte *)(param_1 + 0x3f00) = *(byte *)(param_1 + 0x3f00) | 4;
    }
  }
  return;
}
