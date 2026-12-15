// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 core_mqtt_get_product_key、core_mqtt_get_device_name、core_sprintf、aiot_mqtt_setopt，使用字符串 "/ext/ntp/%s/%s/response"，并访问全局量 DAT_0003903d，根据条件分支处理。
// 名称：FUN_0001bc06
// 地址：0x1bc06
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0001bc06(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int *piStack_1c;

  local_30 = 0;
  local_2c = core_mqtt_get_product_key(param_1[1]);
  local_28 = core_mqtt_get_device_name(param_1[1]);
  local_24 = 0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  iVar1 = core_sprintf(*param_1,&local_30,"/ext/ntp/%s/%s/response",&local_2c,2,&DAT_0003903d);
  if (-1 < iVar1) {
    local_24 = local_30;
    uStack_20 = 0x1bc81;
    piStack_1c = param_1;
    iVar1 = aiot_mqtt_setopt(param_1[1],param_2,&local_24);
    (**(code **)(*param_1 + 4))(local_30);
  }
  return iVar1;
}
