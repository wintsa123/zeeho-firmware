// 功能：实现 phy_get_target_txpwr：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: %s invalid RateSection:%d in Band:%d…"，根据条件分支处理，读写参数对象字段。
// 名称：phy_get_target_txpwr
// 地址：0x9c0b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 phy_get_target_txpwr(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;

  if (param_3 < 4) {
    if (param_2 < 2) {
      if ((param_4 < 10) && (param_2 != 1 || param_4 != 0)) {
        if (param_2 == 0) {
          uVar1 = *(undefined1 *)(param_4 + param_3 * 10 + *(int *)(param_1 + 0x44f0) + 0x3d71);
        }
        else {
          uVar1 = *(undefined1 *)(param_4 + param_3 * 9 + *(int *)(param_1 + 0x44f0) + 0x3d98);
        }
      }
      else if (rtw_drv_log_level == 0) {
        uVar1 = 0;
      }
      else {
        printk("%s%sRTW: %s invalid RateSection:%d in Band:%d, RfPath:%d\n",&_LC0,&_LC0,
               "phy_get_target_txpwr",param_4,param_2,param_3);
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s invalid Band:%d\n",&_LC0,&_LC0,"phy_get_target_txpwr",param_2);
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s invalid RfPath:%d\n",&_LC0,&_LC0,"phy_get_target_txpwr",param_3);
      uVar1 = 0;
    }
  }
  return uVar1;
}
