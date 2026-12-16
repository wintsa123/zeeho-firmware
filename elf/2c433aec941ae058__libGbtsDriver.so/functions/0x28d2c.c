// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 driver_get_log_level、fprintf、driver_CsrPmemAlloc、memcpy、driver_CsrHciCommandReqSend，使用字符串 "[GOC-D] %s opcode:0x%x cback=%p%s"，并访问全局量 DAT_001386b4，根据条件分支处理。
// 名称：FUN_00028d2c
// 地址：0x28d2c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00028d2c(uint param_1,int param_2,void *param_3)

{
  int iVar1;
  void *__dest;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s opcode:0x%x cback=%p%s","xmit_cb",param_1,param_3,"\n");
  }
  DAT_001386b4 = (undefined2)param_1;
  DAT_001386b0 = param_3;
  __dest = (void *)driver_CsrPmemAlloc(*(undefined2 *)(param_2 + 2));
  memcpy(__dest,(void *)(param_2 + 8),(uint)*(ushort *)(param_2 + 2));
  driver_CsrHciCommandReqSend(*(undefined2 *)(param_2 + 2),__dest);
  return 0;
}
