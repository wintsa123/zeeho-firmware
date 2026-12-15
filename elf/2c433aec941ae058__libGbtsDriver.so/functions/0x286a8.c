// 功能：实现 driver_CsrUartDrvDeinitialise：处理相关业务逻辑；调用 vendor_deinit，操作全局量 DAT_001385f4。
// 名称：driver_CsrUartDrvDeinitialise
// 地址：0x286a8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrUartDrvDeinitialise(void)

{
  DAT_001385f4 = 0;
  vendor_deinit();
  return;
}
