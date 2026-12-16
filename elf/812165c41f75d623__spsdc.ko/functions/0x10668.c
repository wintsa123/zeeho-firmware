// 功能：实现 spsdc_drv_remove：清理、释放相关资源或注销对象；调用 printk、iounmap、mmc_remove_host、free_irq、mmc_free_host，使用字符串 "SPSDC [INFO] %s "，并访问全局量 DAT_0001363c，根据条件分支处理。
// 名称：spsdc_drv_remove
// 地址：0x10668
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 spsdc_drv_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] %s\n","spsdc_drv_remove",param_3,_LANCHOR0,param_4);
  }
  if (_LANCHOR2 == 0x650) {
    iounmap(*(undefined4 *)(iVar1 + 0xa4));
  }
  mmc_remove_host(*(undefined4 *)(iVar1 + 0x28));
  free_irq(*(undefined4 *)(iVar1 + 0x30),iVar1);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  mmc_free_host(*(undefined4 *)(iVar1 + 0x28));
  device_remove_file(param_1 + 0x10,&DAT_0001363c);
  device_remove_file(param_1 + 0x10,&DAT_0001364c);
  return 0;
}
