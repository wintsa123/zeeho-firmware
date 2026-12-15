// 功能：实现 phydm_clm_get_utility：查询、读取或获取所需数据；调用 printk、phydm_ccx_get_rpt_ratio，使用字符串 "%s%sRTW: [PHYDM] [warning] clm_period = 0 "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_get_utility
// 地址：0xe4008
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_get_utility(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;

  if (*(short *)(param_1 + 0x6174) == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [warning] clm_period = 0\n",&_LC3,&_LC3);
    }
    *(undefined1 *)(param_1 + 0x6178) = 0;
  }
  else {
    uVar1 = phydm_ccx_get_rpt_ratio
                      (param_1,*(undefined2 *)(param_1 + 0x6176),*(short *)(param_1 + 0x6174),
                       param_1 + 0x6100,param_4);
    *(undefined1 *)(param_1 + 0x6178) = uVar1;
  }
  return;
}
