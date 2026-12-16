// 功能：实现 phydm_set_bb_txagc_offset：设置、写入或发送数据；调用 printk、phydm_bb_ctrl_txagc_ofst、phydm_bb_ctrl_txagc_ofst_jgr3，使用字符串 "%s%sRTW: [PHYDM] power_offset=%d, add_half_db…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_bb_txagc_offset
// 地址：0xee0f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_set_bb_txagc_offset(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] power_offset=%d, add_half_db =%d\n",&_LC6,&_LC6,param_2,param_3);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar1 = phydm_bb_ctrl_txagc_ofst(param_1,param_2,param_3);
  }
  else {
    uVar1 = phydm_bb_ctrl_txagc_ofst_jgr3(param_1,param_2,param_3);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] TX AGC Offset set_success=%d",&_LC6,&_LC6,uVar1);
  }
  return uVar1;
}
