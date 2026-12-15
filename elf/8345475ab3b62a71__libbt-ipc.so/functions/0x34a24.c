// 功能：返回 inquiry 扫描发现的远程设备数量。
// 名称：BTSrv_getRemoteDevicesNum
// 地址：0x34a24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTSrv_getRemoteDevicesNum(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s,%d","BTSrv_getRemoteDevicesNum",inquiry_found_num,param_4);
  *param_1 = (uint)inquiry_found_num;
  return 0;
}
