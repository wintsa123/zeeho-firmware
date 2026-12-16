// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::String8::setTo、__android_log_print，使用字符串 "unknown"，并访问全局量 LAB_0001860c，根据条件分支处理。
// 名称：FUN_000185e8
// 地址：0x185e8
// 组件：device_server
// 反编译器：Ghidra 12.2

String8 * FUN_000185e8(String8 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_3;
  android::String8::String8(param_1,"unknown");
  if (param_3 == 1) {
    if (param_4 < 2) {
LAB_0001860c:
      android::String8::setTo((char *)param_1);
      return param_1;
    }
    uVar2 = 2;
    pcVar1 = "unknown usb controller id[%d], must 0 <= id < %zd";
    param_3 = param_4;
  }
  else if (param_3 == 2) {
    if (param_4 == 0) goto LAB_0001860c;
    pcVar1 = "unknown card controller id[%d], must 0 <= id < %zd";
    param_3 = param_4;
    uVar2 = 1;
  }
  else {
    pcVar1 = "unknown type[%d] id[%d]";
    uVar2 = param_4;
  }
  __android_log_print(6,"DeviceManagerImpl",pcVar1,param_3,uVar2,param_2,uVar3);
  return param_1;
}
