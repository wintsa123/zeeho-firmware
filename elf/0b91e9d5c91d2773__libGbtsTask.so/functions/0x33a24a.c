// 功能：内嵌驱动 0x18d2c，保存当前操作码和回调，将消息头后内容复制到新缓冲并提交 HCI 命令请求。
// 名称：FUN_0033a24a
// 地址：0x33a24a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x28d2c。
undefined4 FUN_0033a24a(uint param_1,int param_2,void *param_3)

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
