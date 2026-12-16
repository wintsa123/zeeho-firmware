// 功能：实现 phydm_edcca_clm_trigger：处理相关业务逻辑；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_edcca_clm_trigger
// 地址：0xe7f48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_edcca_clm_trigger(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_edcca_clm_trigger");
  }
  odm_set_bb_reg(param_1,0x1e5c,0x4000000,0);
  odm_set_bb_reg(param_1,0x1e5c,0x4000000,1);
  *(undefined4 *)(param_1 + 0x6110) = *(undefined4 *)(param_1 + 0x8c);
  *(char *)(param_1 + 0x621f) = *(char *)(param_1 + 0x621f) + '\x01';
  *(undefined1 *)(param_1 + 0x621a) = 1;
  return;
}
