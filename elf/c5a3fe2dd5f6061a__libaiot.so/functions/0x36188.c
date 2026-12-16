// 功能：实现 _core_mqtt_append_rid：设置、写入或发送数据；调用 core_log_get_timestamp、strlen、memset、memcpy、builtin_strncpy，使用字符串 "?_rid="，并访问全局量 DAT_00040f01，根据条件分支处理。
// 名称：_core_mqtt_append_rid
// 地址：0x36188
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 _core_mqtt_append_rid(int *param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  char *__s;
  undefined4 uVar2;
  undefined8 uVar3;
  char *local_2c;
  undefined4 *puStack_28;

  local_2c = param_2;
  puStack_28 = param_3;
  uVar3 = core_log_get_timestamp(*param_1);
  local_2c = (char *)0x0;
  sVar1 = strlen(param_2);
  __s = (char *)(**(code **)*param_1)(sVar1 + 0x26,&DAT_00040f01);
  if (__s == (char *)0x0) {
    uVar2 = 0xfffff0fd;
  }
  else {
    memset(__s,0,sVar1 + 0x26);
    sVar1 = strlen(param_2);
    memcpy(__s,param_2,sVar1);
    sVar1 = strlen(__s);
    builtin_strncpy(__s + sVar1,"?_rid=",6);
    sVar1 = strlen(__s);
    core_uint642str((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),__s + sVar1,0);
    (**(code **)(*param_1 + 0x28))(&local_2c);
    sVar1 = strlen(__s);
    core_uint2str(local_2c,__s + sVar1,0);
    uVar2 = 0;
    *param_3 = __s;
  }
  return uVar2;
}
