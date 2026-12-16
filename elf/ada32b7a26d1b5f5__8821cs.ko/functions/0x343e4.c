// 功能：实现 issue_deauth：处理相关业务逻辑；调用 printk、reason、FUN_00031640，使用字符串 "%s%sRTW: %s reason(%u) to %02x:%02x:%02x:%02x…"，根据条件分支处理。
// 名称：issue_deauth
// 地址：0x343e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_deauth(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s reason(%u) to %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,"issue_deauth",
           param_3,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  FUN_00031640(param_1,param_2,param_3,0,0);
  return;
}
