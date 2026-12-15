// 功能：实现 _iqk_switch_rf_path_8733b：处理相关业务逻辑；调用 printk、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [IQK] ======>%s "，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_switch_rf_path_8733b
// 地址：0x101c5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _iqk_switch_rf_path_8733b(int param_1)

{
  char cVar1;

  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK] ======>%s\n",&_LC7,&_LC7,"_iqk_switch_rf_path_8733b");
  }
  cVar1 = odm_get_bb_reg(param_1,0x1884,0x100000);
  return cVar1 != '\0';
}
