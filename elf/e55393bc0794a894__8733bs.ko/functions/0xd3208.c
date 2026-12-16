// 功能：实现 phydm_write_dig_reg：设置、写入或发送数据；调用 printk、phydm_write_dig_reg_c50、phydm_write_dig_reg_jgr3，使用字符串 "%s%sRTW: [PHYDM] %s===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_write_dig_reg
// 地址：0xd3208
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_write_dig_reg(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;

  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s===>\n",&_LC0,&_LC0,"phydm_write_dig_reg");
  }
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    phydm_write_dig_reg_c50(param_1,param_2);
  }
  else {
    phydm_write_dig_reg_jgr3(param_1,param_2);
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x5ed7);
  if (uVar1 == param_2) {
    *(undefined1 *)(param_1 + 0x5ed9) = 0;
  }
  else {
    if (uVar1 < param_2) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined1 *)(param_1 + 0x5ed9) = uVar2;
  }
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Update IGI:0x%x -> 0x%x\n",&_LC0,&_LC0,uVar1,param_2);
  }
  *(char *)(param_1 + 0x5ed7) = (char)param_2;
  return;
}
