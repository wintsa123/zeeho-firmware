// 功能：实现 phy_store_tx_power_by_rate：设置、写入或发送数据；调用 printk、PHY_StoreTxPowerByRateNew，使用字符串 "%s%sRTW: Invalid PHY_REG_PG.txt version %d "，根据条件分支处理，读写参数对象字段。
// 名称：phy_store_tx_power_by_rate
// 地址：0x9f828
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_store_tx_power_by_rate(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x4188) == '\0') {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: Invalid PHY_REG_PG.txt version %d\n",&_LC0,&_LC0,0);
    }
  }
  else {
    PHY_StoreTxPowerByRateNew();
  }
  return;
}
