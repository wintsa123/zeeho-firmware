// 功能：注销 GATT UUID 的接口占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BleGattMgr_unregGattUuid
// 地址：0x37e00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BleGattMgr_unregGattUuid(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BleGattMgr_unregGattUuid",in_r3,in_r3);
  return 0;
}
