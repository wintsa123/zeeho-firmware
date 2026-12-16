// 功能：实现 phydm_dig_dfs_mode_en：处理相关业务逻辑；调用 phydm_dfs_master_enabled、printk，使用字符串 "%s%sRTW: [PHYDM] In DFS band "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dig_dfs_mode_en
// 地址：0xd68c6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_dig_dfs_mode_en(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*(char *)(param_1 + 0xa8) != '\0') &&
      (uVar1 = phydm_dfs_master_enabled(), (*(uint *)(param_1 + 0x28) & 1) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] In DFS band\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
  }
  return uVar1;
}
