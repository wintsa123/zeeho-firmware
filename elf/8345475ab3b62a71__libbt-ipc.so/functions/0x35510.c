// 功能：查询指定设备在指定 profile 下的连接状态，输出 2 表示已连接、1 表示连接中/活动、0 表示未连接。
// 名称：BTSrv_getConnectionState
// 地址：0x35510
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_getConnectionState(void *param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_20 [12];

  uVar1 = bd_addr_to_str();
  bw_debug("[IF]\t","%s,%s,%d","BTSrv_getConnectionState",uVar1,param_2);
  switch(param_2) {
  case 0:
    iVar2 = hfp_sink_get_connected_device(auStack_20);
    if ((iVar2 != 0) && (iVar2 = memcmp(auStack_20,param_1,6), iVar2 == 0)) {
LAB_000355e8:
      *param_3 = 2;
      return 0;
    }
    iVar2 = hfp_sink_get_connecting_device(auStack_20);
    break;
  case 1:
    if ((int)((uint)(ushort)theAPP._12_2_ << 0x15) < 0) goto LAB_000355e8;
    goto switchD_0003553a_default;
  case 2:
    iVar2 = a2dp_sink_get_connected_device(auStack_20);
    if ((iVar2 != 0) && (iVar2 = memcmp(auStack_20,param_1,6), iVar2 == 0)) goto LAB_000355e8;
    iVar2 = a2dp_sink_get_connecting_device(auStack_20);
    break;
  case 3:
    if ((short)theAPP._12_2_ < 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    uVar1 = bd_addr_to_str(param_1);
    bw_debug("[IF]\t","%s,%s,%d,connect = %d","BTSrv_getConnectionState",uVar1,3,uVar3);
    *param_3 = uVar3;
    return 0;
  default:
    goto switchD_0003553a_default;
  }
  if (iVar2 != 0) {
    iVar2 = memcmp(auStack_20,param_1,6);
    *param_3 = (uint)(iVar2 == 0);
    return 0;
  }
switchD_0003553a_default:
  *param_3 = 0;
  return 0;
}
