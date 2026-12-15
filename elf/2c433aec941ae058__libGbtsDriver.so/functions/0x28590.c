// 功能：实现 driver_CsrUartDrvRegister：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_001386a0、DAT_0013132c。
// 名称：driver_CsrUartDrvRegister
// 地址：0x28590
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrUartDrvRegister(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  DAT_001386a0 = param_2;
  DAT_0013132c = param_3;
  return;
}
