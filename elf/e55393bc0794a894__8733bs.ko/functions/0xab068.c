// 功能：实现 hal_mpt_tssi_turn_target_power：处理相关业务逻辑；调用 halrf_tssi_turn_target_power、printk、s，使用字符串 "%s%sRTW: %s()===> pout %d "，根据条件分支处理，读写参数对象字段。
// 名称：hal_mpt_tssi_turn_target_power
// 地址：0xab068
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 hal_mpt_tssi_turn_target_power(int param_1)

{
  undefined4 uVar1;

  uVar1 = halrf_tssi_turn_target_power(*(int *)(param_1 + 0x44f0) + 0x3e98);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s()===> pout %d\n",&_LC0,&_LC0,"hal_mpt_tssi_turn_target_power",uVar1);
  }
  return uVar1;
}
