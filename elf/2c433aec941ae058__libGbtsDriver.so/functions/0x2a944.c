// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 driver_get_log_level、fprintf、driver_CsrUartDrvStop、CsrH4Deinitialize、CsrH4Initialize，使用字符串 "[GOC-E] TransportH4Restart%s"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002a944
// 地址：0x2a944
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a944(undefined4 param_1)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] TransportH4Restart%s","\n");
  }
  iVar1 = driver_CsrUartDrvStop(CsrH4Inst._4_4_);
  if (iVar1 == 0) {
    return 0;
  }
  CsrH4Deinitialize();
  CsrH4Initialize();
  iVar1 = driver_CsrUartDrvStart(CsrH4Inst._4_4_,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}
