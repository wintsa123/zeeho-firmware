// 功能：实现 spsdc_drv_suspend：处理相关业务逻辑；调用 mutex_lock、mutex_unlock，读写参数对象字段，返回处理结果。
// 名称：spsdc_drv_suspend
// 地址：0x10650
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 spsdc_drv_suspend(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c) + 8;
  mutex_lock(iVar1);
  mutex_unlock(iVar1);
  return 0;
}
