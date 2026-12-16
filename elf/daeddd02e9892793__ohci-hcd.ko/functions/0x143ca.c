// 功能：实现 store_get_td_retry_time：设置、写入或发送数据；调用 printk、kstrtouint，根据条件分支处理。
// 名称：store_get_td_retry_time
// 地址：0x143ca
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4
store_get_td_retry_time(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  printk(&_LC17);
  iVar1 = kstrtouint(param_3,0,&get_td_retry_time);
  if (iVar1 == 0) {
    printk(&_LC18,get_td_retry_time);
  }
  else {
    printk(&_LC19);
  }
  return param_4;
}
