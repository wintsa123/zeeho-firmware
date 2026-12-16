// 功能：实现 heartbeat_send：设置、写入或发送数据；调用 property_list_service_send_binary_plist、debug_plist_real、debug_info_real，使用字符串 "heartbeat_send"，根据条件分支处理，返回处理结果。
// 名称：heartbeat_send
// 地址：0x1e0cc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int heartbeat_send(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_2;
  iVar1 = property_list_service_send_binary_plist(*param_1);
  if (iVar1 + 4U < 5) {
    if (iVar1 == 0) {
      debug_plist_real("heartbeat_send","src/heartbeat.c",0x74,param_2,param_1);
      return 0;
    }
  }
  else {
    iVar1 = -0x100;
  }
  debug_info_real("heartbeat_send","src/heartbeat.c",0x70,"Sending plist failed with error %d",iVar1
                  ,uVar2,param_3);
  return iVar1;
}
