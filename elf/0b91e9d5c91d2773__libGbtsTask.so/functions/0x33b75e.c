// 功能：内嵌驱动 0x1a240 CsrH4Event，按 H4 事件编号分派日志，区分初始化、反初始化、发送参数错误及未知事件。
// 名称：FUN_0033b75e
// 地址：0x33b75e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2a240。
void FUN_0033b75e(uint param_1)

{
  int iVar1;

  switch(param_1) {
  case 1:
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] EVT_INITIATED%s","\n");
      return;
    }
    break;
  case 2:
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] EVT_DEINITIATED%s","\n");
      return;
    }
    break;
  case 3:
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] EVT_DUFF_TX_PARAMS%s","\n");
      return;
    }
    break;
  default:
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] Unknown event:0x%x%s",param_1,"\n");
    }
    break;
  case 6:
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] H4_EVT_OVERRUN%s","\n");
      return;
    }
    break;
  case 7:
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] EVT_TOO_MUCH_TX%s","\n");
      return;
    }
    break;
  case 8:
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] EVT_DUFF_RX_PARAMS%s","\n");
      return;
    }
  }
  return;
}
