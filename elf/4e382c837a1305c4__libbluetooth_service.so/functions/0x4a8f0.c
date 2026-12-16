// 功能：BnBlueTooth：添加 BTPhoneHistoryRecordIndex。
// 名称：addBTPhoneHistoryRecordIndex
// 地址：0x4a8f0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueTooth::addBTPhoneHistoryRecordIndex(unsigned int) */

void spbt::BnBlueTooth::addBTPhoneHistoryRecordIndex(uint param_1)

{
  pstPhoneHistoryRecordindex = pstPhoneHistoryRecordindex + param_1;
  return;
}
