// 功能：实现 dump_dvobj_mi_status：输出日志或调试信息；调用 printk、dump_mi_status，使用字符串 "%s%sRTW: [ %s ] call %s "，根据条件分支处理，读写参数对象字段。
// 名称：dump_dvobj_mi_status
// 地址：0x3cbf8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_dvobj_mi_status(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: \n[ %s ] call %s\n",&_LC0,&_LC0,param_2,"dump_dvobj_mi_status");
  }
  dump_mi_status(param_1,*(undefined4 *)(param_3 + 0x14));
  return;
}
