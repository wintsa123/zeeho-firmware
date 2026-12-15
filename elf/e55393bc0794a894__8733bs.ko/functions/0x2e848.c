// 功能：判断是否为 matched_in_profilelist。
// 名称：is_matched_in_profilelist
// 地址：0x2e848
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 is_matched_in_profilelist(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s] peermac = %.2X %.2X %.2X %.2X %.2X %.2X\n",&_LC1,&_LC1,
           "is_matched_in_profilelist",*param_1,param_1[1],param_1[2],param_1[3],param_1[4],
           param_1[5]);
  }
  puVar2 = (undefined1 *)(param_2 + 0x21);
  while( true ) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] profileinfo_mac = %.2X %.2X %.2X %.2X %.2X %.2X\n",&_LC1,&_LC1,
             "is_matched_in_profilelist",*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],puVar2[5]);
    }
    iVar1 = _rtw_memcmp(param_1,puVar2,6);
    if (iVar1 != 0) break;
    puVar2 = puVar2 + 0x27;
    if ((undefined1 *)(param_2 + 0x1a7) == puVar2) {
      return 0;
    }
  }
  if (rtw_drv_log_level < 4) {
    return 1;
  }
  printk("%s%sRTW: [%s] Match!\n",&_LC1,&_LC1,"is_matched_in_profilelist");
  return 1;
}
