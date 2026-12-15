// 功能：实现 rtw_set_macaddr_acl：设置、写入或发送数据；调用 printk、s、warn_slowpath_null，使用字符串 "%s%sRTW: %s(%s) p=%u, mode=%d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_set_macaddr_acl
// 地址：0x502b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_macaddr_acl(int param_1,uint param_2,undefined4 param_3)

{
  if (param_2 < 2) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) p=%u, mode=%d\n",&_LC2,&_LC2,"rtw_set_macaddr_acl",
             *(undefined4 *)(param_1 + 0x463c),param_2,param_3);
    }
    *(undefined4 *)(param_2 * 0x110 + param_1 + 0x14c8) = param_3;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0xa5c);
  }
  return;
}
