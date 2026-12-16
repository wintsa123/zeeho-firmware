// 功能：实现 mmc_put_card：设置、写入或发送数据；调用 mmc_release_host、__pm_runtime_suspend，读写参数对象字段。
// 名称：mmc_put_card
// 地址：0x10a70
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_put_card(undefined4 *param_1)

{
  mmc_release_host(*param_1);
  param_1[0x2d] = jiffies;
  __pm_runtime_suspend(param_1 + 2,0xd);
  return;
}
