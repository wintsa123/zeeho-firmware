// 功能：实现 releaseBTPhoneHistoryRecordBuffer：清理、释放相关资源或注销对象；调用 spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer、operator_delete__，根据条件分支处理，返回处理结果。
// 名称：releaseBTPhoneHistoryRecordBuffer
// 地址：0x4a8c4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer() */

void spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer(void)

{
  if (pstPhoneHistoryRecordBuffer != (void *)0x0) {
    operator_delete__(pstPhoneHistoryRecordBuffer);
    pstPhoneHistoryRecordBuffer = (void *)0x0;
    pstPhoneHistoryRecordindex = 0;
  }
  return;
}
