// 功能：实现 proc_get_skip_band：查询、读取或获取所需数据；调用 RTW_GET_SCAN_BAND_SKIP、printk、seq_printf，使用字符串 "%s%sRTW: bandskip:0x%02x "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_skip_band
// 地址：0x89636
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_skip_band(int param_1)

{
  undefined4 uVar1;

  uVar1 = RTW_GET_SCAN_BAND_SKIP(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480));
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: bandskip:0x%02x\n",&_LC1,&_LC1,uVar1);
    }
  }
  else {
    seq_printf(param_1,"bandskip:0x%02x\n",uVar1);
  }
  return 0;
}
