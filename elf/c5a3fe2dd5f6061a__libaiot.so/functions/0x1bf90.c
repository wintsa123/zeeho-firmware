// 功能：实现 aiot_ntp_send_request：设置、写入或发送数据；调用 FUN_0001bbc0、core_mqtt_get_product_key、core_mqtt_get_device_name、core_sprintf、core_uint642str，使用字符串 "/ext/ntp/%s/%s/request"，并访问全局量 DAT_0003903d，根据条件分支处理。
// 名称：aiot_ntp_send_request
// 地址：0x1bf90
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_ntp_send_request(int *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined4 local_44;
  char *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  undefined1 uStack_1c;

  local_44 = 0;
  local_40 = (char *)0x0;
  if (param_1 == (int *)0x0) {
    return -0x101;
  }
  if (param_1[1] == 0) {
    return -0x1101;
  }
  if ((char)param_1[8] == '\0') {
    return -0x109;
  }
  FUN_0001bbc0();
  local_38 = core_mqtt_get_product_key(param_1[1]);
  local_34 = core_mqtt_get_device_name(param_1[1]);
  iStack_28 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c = 0;
  uStack_24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) & 0xff;
  iStack_20 = iStack_28 << 8;
  uStack_1c = (undefined1)((uint)iStack_28 >> 0x18);
  uStack_30 = 0;
  local_3c = &uStack_30;
  iVar2 = core_sprintf(*param_1,&local_44,"/ext/ntp/%s/%s/request",&local_38,2,&DAT_0003903d);
  if (-1 < iVar2) {
    uVar4 = (**(code **)(*param_1 + 8))();
    core_uint642str((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),&uStack_30,0);
    iVar2 = core_sprintf(*param_1,&local_40,"{\"deviceSendTime\":\"%s\"}",&local_3c,1,&DAT_0003903d)
    ;
    pcVar1 = local_40;
    if (iVar2 < 0) {
      (**(code **)(*param_1 + 4))(local_44);
    }
    else {
      sVar3 = strlen(local_40);
      iVar2 = aiot_mqtt_pub(param_1[1],local_44,pcVar1,sVar3,0);
      (**(code **)(*param_1 + 4))(local_44);
      (**(code **)(*param_1 + 4))(local_40);
      if (-1 < iVar2) {
        FUN_0001bbde(param_1);
        return 0;
      }
    }
  }
  FUN_0001bbde(param_1);
  return iVar2;
}
