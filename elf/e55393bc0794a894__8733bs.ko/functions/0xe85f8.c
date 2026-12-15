// 功能：实现 phydm_env_mntr_set_watchdog：设置、写入或发送数据；调用 printk、phydm_nhm_mntr_chk、phydm_nhm_trigger、phydm_clm_mntr_chk、phydm_clm_trigger，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_env_mntr_set_watchdog
// 地址：0xe85f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_env_mntr_set_watchdog(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x18) & 0x8000) == 0) {
    return;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_env_mntr_set_watchdog");
  }
  iVar1 = phydm_nhm_mntr_chk(param_1,0x106);
  if (iVar1 != 0) {
    phydm_nhm_trigger(param_1);
  }
  iVar1 = phydm_clm_mntr_chk(param_1,0x106);
  if (iVar1 != 0) {
    phydm_clm_trigger(param_1);
  }
  if (((*(uint *)(param_1 + 0x50) & 0x334e080) != 0) &&
     (iVar1 = phydm_fahm_mntr_chk(param_1,0x106), iVar1 != 0)) {
    phydm_fahm_trigger(param_1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x1340000) != 0) {
    iVar1 = phydm_ifs_clm_mntr_chk(param_1,0x3c0);
    if (iVar1 != 0) {
      phydm_ifs_clm_trigger(param_1);
    }
    if (((*(uint *)(param_1 + 0x50) & 0x1340000) != 0) &&
       (iVar1 = phydm_edcca_clm_mntr_chk(param_1), iVar1 != 0)) {
      phydm_edcca_clm_trigger(param_1);
    }
  }
  return;
}
