// 功能：实现 halrf_lck_dbg：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [RF] %-20s "，根据条件分支处理，读写参数对象字段。
// 名称：halrf_lck_dbg
// 地址：0xeb150
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_lck_dbg(int param_1)

{
  if ((*(uint *)(param_1 + 0x718) & 2) == 0) {
    return;
  }
  if (((3 < rtw_drv_log_level) &&
      (printk("%s%sRTW: [RF] %-20s\n",&_LC10,&_LC10,"====== LCK Info ======"),
      (*(uint *)(param_1 + 0x718) & 2) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] %-20s: %llu %s\n",&_LC10,&_LC10,"progressing_time",
           *(undefined4 *)(param_1 + 0x38d8),*(undefined4 *)(param_1 + 0x38dc),&_LC48);
  }
  return;
}
