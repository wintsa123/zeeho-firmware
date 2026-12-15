// 功能：实现 issue_addba_req：处理相关业务逻辑；调用 FUN_00031766、printk、s，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：issue_addba_req
// 地址：0x34a38
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_addba_req(int param_1,undefined1 *param_2,undefined4 param_3)

{
  FUN_00031766();
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%02x tid=%u\n",&_LC1,&_LC1,"issue_addba_req"
           ,*(undefined4 *)(param_1 + 0x46a4),*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
           param_2[5],param_3);
  }
  return;
}
