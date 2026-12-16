// 功能：实现 phydm_ifs_clm_trigger：处理相关业务逻辑；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_ifs_clm_trigger
// 地址：0xe6418
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ifs_clm_trigger(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_ifs_clm_trigger");
  }
  odm_set_bb_reg(param_1,0x1ee4,0x20000000,0);
  odm_set_bb_reg(param_1,0x1ee4,0x20000000,1);
  *(undefined4 *)(param_1 + 0x610c) = *(undefined4 *)(param_1 + 0x8c);
  *(char *)(param_1 + 0x61e9) = *(char *)(param_1 + 0x61e9) + '\x01';
  *(undefined1 *)(param_1 + 0x61e8) = 1;
  return;
}
