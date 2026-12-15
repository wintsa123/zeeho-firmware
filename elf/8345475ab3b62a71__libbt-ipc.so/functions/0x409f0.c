// 功能：刷新配对列表：把参数转发给 BT TDL 单例实例的第 0x14 号方法（刷新配对列表回调）。
// 名称：app_refresh_paired_list
// 地址：0x409f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_refresh_paired_list(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = get_bt_tdl_instance();
                    /* WARNING: Could not recover jumptable at 0x00040a06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x14))(param_1,param_2);
  return;
}
