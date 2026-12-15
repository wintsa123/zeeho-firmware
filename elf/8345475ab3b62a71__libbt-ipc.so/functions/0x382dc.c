// 功能：添加全部 BLE 服务的接口占位实现：记录 gattId 日志后返回 0。
// 名称：BleGattMgr_addAllService
// 地址：0x382dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BleGattMgr_addAllService
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s gattId %d","BleGattMgr_addAllService",param_1,param_4);
  return 0;
}
