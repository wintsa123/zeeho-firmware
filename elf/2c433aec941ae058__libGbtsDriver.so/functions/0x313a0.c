// 功能：实现 CsrAbcspBgintSend：设置、写入或发送数据；调用 pthread_mutex_lock、pthread_mutex_unlock、CsrAbcspMsgSend、driver_CsrQueueMsgTake、driver_CsrPmemFree，根据条件分支处理。
// 名称：CsrAbcspBgintSend
// 地址：0x313a0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspBgintSend(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (CsrAbcspQStart != 0) {
    pthread_mutex_lock((pthread_mutex_t *)abcsp_queue_mutex);
    uVar1 = *(undefined1 *)(CsrAbcspQStart + 0x15);
    uVar2 = *(undefined1 *)(CsrAbcspQStart + 0x14);
    iVar4 = CsrAbcspQStart + 4;
    pthread_mutex_unlock((pthread_mutex_t *)abcsp_queue_mutex);
    iVar4 = CsrAbcspMsgSend(iVar4,uVar2,uVar1);
    if (iVar4 != 0) {
      pthread_mutex_lock((pthread_mutex_t *)abcsp_queue_mutex);
      uVar3 = driver_CsrQueueMsgTake(&CsrAbcspQStart);
      pthread_mutex_unlock((pthread_mutex_t *)abcsp_queue_mutex);
      driver_CsrPmemFree(uVar3);
    }
  }
  return;
}
