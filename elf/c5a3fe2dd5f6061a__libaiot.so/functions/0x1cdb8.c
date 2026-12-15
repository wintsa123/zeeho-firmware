// 功能：实现 aiot_ota_report_version：处理相关业务逻辑；调用 core_mqtt_get_product_key、core_mqtt_get_device_name、core_sprintf、_ota_publish_base，使用字符串 ""}"，并访问全局量 DAT_000392c2，根据条件分支处理。
// 名称：aiot_ota_report_version
// 地址：0x1cdb8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_ota_report_version(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_30;
  char *local_2c;
  int iStack_28;
  char *local_24;
  int iStack_20;
  undefined *local_1c;

  if (param_1 == 0) {
    uVar1 = 0xfffff6f0;
  }
  else if (param_2 == 0) {
    uVar1 = 0xfffff6ef;
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0xfffff6ee;
  }
  else {
    uVar1 = core_mqtt_get_product_key();
    uVar2 = core_mqtt_get_device_name(*(undefined4 *)(param_1 + 0xc));
    iVar4 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
      local_24 = "\"}";
      uVar5 = 3;
      pcVar3 = "%s%s%s";
    }
    else {
      local_24 = "\",\"module\":\"";
      local_1c = &DAT_000392c2;
      uVar5 = 5;
      pcVar3 = "%s%s%s%s%s";
      iStack_20 = *(int *)(param_1 + 0x10);
    }
    local_2c = "{\"version\":\"";
    iStack_28 = param_2;
    core_sprintf(iVar4,&local_30,pcVar3,&local_2c,uVar5,&DAT_00039116);
    uVar1 = _ota_publish_base(*(undefined4 *)(param_1 + 0xc),"/ota/device/inform",uVar1,uVar2,0,
                              local_30);
    (**(code **)(iVar4 + 4))(local_30);
  }
  return uVar1;
}
