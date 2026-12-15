// 功能：初始化 module。
// 名称：init_module
// 地址：0x11b00
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

uint init_module(void)

{
  uint uVar1;

  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] %s\n","spsdc_init");
  }
  DataSynchronizationBarrier(0xf);
  _LANCHOR2 = uRamf0800000;
  uVar1 = __platform_driver_register(&PTR_spsdc_drv_probe_000136c8,&__this_module);
  if (uVar1 == 0) {
    if (2 < _LANCHOR0) {
      printk("SPSDC [INFO] Register SD host controller with platform\n");
    }
    DAT_00013b8c = platform_device_alloc("spsdc",0);
    if ((DAT_00013b8c == 0) || (0xfffff000 < DAT_00013b8c)) {
      if (0 < _LANCHOR0) {
        printk("SPSDC [ERROR] Can not allocate spsdc device!\n");
      }
      uVar1 = DAT_00013b8c;
    }
    else {
      uVar1 = platform_device_add();
      if (uVar1 == 0) {
        return 0;
      }
      if (0 < _LANCHOR0) {
        printk("SPSDC [ERROR] Register host controller with platform failed!\n");
      }
      platform_device_put(DAT_00013b8c);
    }
    platform_driver_unregister(&PTR_spsdc_drv_probe_000136c8);
  }
  else if (0 < _LANCHOR0) {
    printk("SPSDC [ERROR] Register spsdc_driver failed!\n");
  }
  return uVar1;
}
