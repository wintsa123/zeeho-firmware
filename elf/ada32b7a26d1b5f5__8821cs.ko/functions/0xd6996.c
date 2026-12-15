// 功能：实现 phydm_dig：处理相关业务逻辑；调用 printk、phydm_dig_abort、phydm_dig_fa_source、DIG、phydm_dig_dfs_mode_en，使用字符串 "%s%sRTW: [PHYDM] %s Start===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dig
// 地址：0xd6996
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 local_14;

  uVar1 = *(undefined1 *)(param_1 + 0x3d53);
  local_14 = *(undefined4 *)(param_1 + 0x3e04);
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s Start===>\n",&_LC0,&_LC0,"phydm_dig");
  }
  iVar2 = phydm_dig_abort(param_1);
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0x3d7c) != '\0') {
      phydm_dig_fa_source(param_1,*(char *)(param_1 + 0x3d7c),&local_14);
    }
    if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
      uVar4 = (uint)*(byte *)(param_1 + 0x13f);
      uVar5 = (uint)*(byte *)(param_1 + 0x13e);
      uVar6 = (uint)*(byte *)(param_1 + 0x141);
      printk("%s%sRTW: [PHYDM] is_linked=%d, RSSI=%d, 1stConnect=%d, 1stDisconnect=%d\n",&_LC0,&_LC0
             ,*(undefined1 *)(param_1 + 0x13c),uVar6,uVar5,uVar4);
      if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
        pcVar7 = "Balance";
        if (**(char **)(param_1 + 0x128) == '\0') {
          pcVar7 = "Performance";
        }
        printk("%s%sRTW: [PHYDM] DIG ((%s)) mode\n",&_LC0,&_LC0,pcVar7,uVar6,uVar5,uVar4);
      }
    }
    uVar3 = phydm_dig_dfs_mode_en(param_1);
    phydm_dig_recorder(param_1,uVar1,local_14);
    phydm_dig_damping_chk(param_1);
    phydm_dig_abs_boundary_decision(param_1,uVar3);
    phydm_dig_dym_boundary_decision(param_1,uVar3);
    phydm_dig_abnormal_case(param_1);
    phydm_fa_threshold_check(param_1,uVar3);
    uVar3 = phydm_get_new_igi(param_1,uVar1,local_14,uVar3);
    odm_write_dig(param_1,uVar3);
  }
  else {
    uVar1 = phydm_get_igi_reg_val(param_1,1);
    *(undefined1 *)(param_1 + 0x3d53) = uVar1;
  }
  return;
}
