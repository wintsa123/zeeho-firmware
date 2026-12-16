// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_0001fcec、FUN_0001fd20、__android_log_print、FUN_0001ffe8、FUN_0001fcba，使用字符串 "/sys/module/usbcore/parameters/apple_dev_defa…"，并访问全局量 DAT_0002acb2，根据条件分支处理。
// 名称：FUN_0002000c
// 地址：0x2000c
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0002000c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 local_14;

  local_14 = param_4;
  FUN_0001fcec(param_1,"/sys/module/usbcore/parameters/apple_dev_default_mode",0,param_4,param_1,
               param_2,param_3);
  FUN_0001fcec(param_1,"/sys/module/usbcore/parameters/android_default_mode",0);
  FUN_0001fcec(param_1,"/sys/module/usbcore/parameters/android_aoa_description_user",0);
  FUN_0001fcec(param_1,"/sys/module/usbcore/parameters/initial_descriptor_timeout",3000);
  iVar1 = FUN_0001fd20(param_1,*(undefined4 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    __android_log_print(6,0,"[%s:%d] set MaxHubTier failed\n","initTestEnvironment",0x32);
  }
  iVar3 = param_1 + 8;
  local_14 = 9;
  FUN_0001ffe8(iVar3,&local_14);
  local_14 = 8;
  FUN_0001ffe8(iVar3,&local_14);
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0x4f) {
    FUN_0001fcec(param_1,"/sys/module/usbcore/parameters/apple_dev_default_mode",1);
    FUN_0001fcec(param_1,"/sys/module/usbcore/parameters/android_default_mode",1);
    FUN_0001fcec(param_1,"/sys/module/usbcore/parameters/android_aoa_description_user",1);
    local_14 = 3;
    FUN_0001ffe8(iVar3,&local_14);
    local_14 = 0xe;
    FUN_0001ffe8(iVar3,&local_14);
    local_14 = 2;
    FUN_0001ffe8(iVar3,&local_14);
    puVar2 = &DAT_0002acb2;
  }
  else {
    if (iVar1 == 0x54) {
      FUN_0001fcba(param_1,"/proc/usb_verify_test/specific_test_set","TID");
      memset((void *)(param_1 + 0x24),0,0x3c);
      goto LAB_0002012a;
    }
    if (iVar1 != 0x4d) goto LAB_0002012a;
    local_14 = 3;
    FUN_0001ffe8(iVar3,&local_14);
    local_14 = 0xe;
    FUN_0001ffe8(iVar3,&local_14);
    local_14 = 2;
    FUN_0001ffe8(iVar3,&local_14);
    puVar2 = &DAT_0002acde;
  }
  FUN_0001fcba(param_1,"/proc/usb_verify_test/specific_test_set",puVar2);
LAB_0002012a:
  __android_log_print(3,0,"TEST MODE ID = %d\n",*(undefined4 *)(param_1 + 0x1c));
  return;
}
