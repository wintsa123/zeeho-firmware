// 功能：实现 sdio_add_func：设置、写入或发送数据；调用 dev_set_name、mmc_of_find_child_device、device_add，使用字符串 "%s:%d"，根据条件分支处理，读写参数对象字段。
// 名称：sdio_add_func
// 地址：0x187c8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_add_func(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + 0x10);
  }
  dev_set_name(param_1 + 2,"%s:%d",iVar1,param_1[0x51],param_4);
  iVar1 = mmc_of_find_child_device(*(undefined4 *)*param_1,param_1[0x51]);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x17) << 0x1d)) {
    *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 2;
  }
  param_1[0x40] = iVar1;
  iVar1 = device_add(param_1 + 2);
  if (iVar1 == 0) {
    param_1[0x57] = param_1[0x57] | 1;
  }
  return;
}
