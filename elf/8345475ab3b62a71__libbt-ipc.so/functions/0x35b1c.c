// 功能：GATT 添加 Descriptor Service 的接口占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BTSrv_GattaddDescripService
// 地址：0x35b1c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_GattaddDescripService(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_GattaddDescripService",in_r3,in_r3);
  return 0;
}
