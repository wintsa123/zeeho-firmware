// 功能：功能未能确认；可见对 Mutex 的调用。
// 名称：DeleteLogSilencerCount
// 地址：0x551c8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::DeleteLogSilencerCount() */

void google::protobuf::internal::DeleteLogSilencerCount(void)

{
  Mutex *pMVar1;

  pMVar1 = DAT_000c1318;
  if (DAT_000c1318 != (Mutex *)0x0) {
    Mutex::~Mutex(DAT_000c1318);
    operator_delete(pMVar1,4);
  }
  DAT_000c1318 = (Mutex *)0x0;
  return;
}
