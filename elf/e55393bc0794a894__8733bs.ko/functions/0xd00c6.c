// 功能：实现 phydm_cck_lna_bit_num_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] cck_agc_report_type=((%d)) "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_cck_lna_bit_num_chk
// 地址：0xd00c6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_lna_bit_num_chk(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x125d) = 0;
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] cck_agc_report_type=((%d))\n",&_LC0,&_LC0,0,param_4);
  }
  return;
}
