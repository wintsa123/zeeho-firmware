// 功能：实现 aac_check_8821c：检查条件或比较数据并返回判断结果；调用 printk、odm_get_rf_reg、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [LCK]AAC check for 8821c "，根据条件分支处理，读写参数对象字段。
// 名称：aac_check_8821c
// 地址：0xfb32a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void aac_check_8821c(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x704) != '\0') {
    return;
  }
  if (((*(uint *)(param_1 + 0x718) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [LCK]AAC check for 8821c\n",&_LC0,&_LC0);
  }
  iVar1 = odm_get_rf_reg(param_1,0,0xc9,0xf8);
  if (3 < iVar1 - 4U) {
    odm_set_rf_reg(param_1,0,0xca,0x80000,0);
    odm_set_rf_reg(param_1,0,0xb2,0x7c000,6);
  }
  *(undefined1 *)(param_1 + 0x704) = 1;
  return;
}
