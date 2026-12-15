// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_0001bf30、FUN_0001b304、FUN_0001dd14、std::__cxx11::string::_M_dispose、strcmp，使用字符串 "apple"，并访问全局量 LAB_0001e320，根据条件分支处理。
// 名称：FUN_0001e284
// 地址：0x1e284
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001e284(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  Autolock *this;
  char *pcVar4;
  char *__s1;
  Mutex *local_124;
  Mutex *local_120;
  undefined1 auStack_11c [256];

  pcVar1 = (char *)FUN_0001bf30();
  if (((char)param_1[0x1d] != '\0') || (*pcVar1 == '\0')) {
    FUN_0001b304(&local_120,param_1[0x1c]);
    uVar2 = FUN_0001bf30();
    FUN_0001dd14(uVar2,param_2,&local_120);
    std::__cxx11::string::_M_dispose();
  }
  pcVar4 = (char *)*param_2;
  pcVar1 = *(char **)(pcVar4 + 0xc);
  __s1 = *(char **)(pcVar4 + 0x10);
  iVar3 = strcmp(__s1,"apple");
  if (iVar3 == 0) {
    this = (Autolock *)&local_120;
    __android_log_print(4,"UsbManagerImpl","process usb subsystem=[%s]!\n","apple");
    local_120 = (Mutex *)(param_1 + 3);
    android::Mutex::lock(local_120);
    if (pcVar1 == (char *)0x1) {
      __android_log_print(3,"UsbManagerImpl","SubSystem[%s] action is ACTION_ADD","apple");
      *(undefined1 *)(param_1 + 0x13) = 1;
    }
    else if (pcVar1 == (char *)0x2) {
      __android_log_print(3,"UsbManagerImpl","SubSystem[%s] action is ACTION_REMOVE","apple");
      *(undefined1 *)(param_1 + 0x13) = 0;
      if (param_1[0x12] == param_1[0x11]) {
        __android_log_print(3,"UsbManagerImpl",
                            "NO Change!!! CurrentAppleFunc same as DestAppleFunc. So,Do nothing here!"
                           );
      }
      else {
        FUN_0001c0ec(param_1);
      }
    }
    else {
      __android_log_print(5,"UsbManagerImpl","unhandle action[%d]\n",pcVar1);
    }
    goto LAB_0001e320;
  }
  iVar3 = strcmp(__s1,"platform");
  if (iVar3 == 0) {
    if (pcVar1 != (char *)0x3) {
      __android_log_print(5,"UsbManagerImpl","unhandle action[%d]\n",pcVar1);
      return;
    }
    iVar3 = service_utils::Uevent::findParam(pcVar4);
    if (iVar3 == 0) {
      iVar3 = service_utils::Uevent::findParam((char *)*param_2);
      if (iVar3 == 0) {
        iVar3 = service_utils::Uevent::findParam((char *)*param_2);
        if (iVar3 == 0) {
          return;
        }
        (**(code **)(*(int *)param_1[9] + 8))((int *)param_1[9],2,3);
        return;
      }
      iVar3 = (**(code **)(*param_1 + 0xac))(param_1);
      if (iVar3 != 0) {
        (**(code **)(*(int *)param_1[9] + 8))((int *)param_1[9],1,3);
      }
      pcVar1 = "Unsupport level hub connected! Focus!!!";
    }
    else {
      (**(code **)(*param_1 + 0xa8))(param_1);
      pcVar1 = "USB low speed device connected! Focus!!!";
    }
    __android_log_print(6,"UsbManagerImpl",pcVar1);
    return;
  }
  iVar3 = strcmp(__s1,"misc");
  if (iVar3 != 0) {
    return;
  }
  this = (Autolock *)&local_124;
  local_124 = (Mutex *)(param_1 + 3);
  android::Mutex::lock(local_124);
  if (pcVar1 == (char *)0x2) {
    pcVar4 = "SubSystem[%s] action is ACTION_REMOVE";
LAB_0001e428:
    pcVar1 = "misc";
    uVar2 = 3;
  }
  else {
    if (pcVar1 == (char *)0x3) {
      pcVar1 = (char *)service_utils::Uevent::findParam((char *)*param_2);
      if (pcVar1 != (char *)0x0) {
        iVar3 = strcmp(pcVar1,"START");
        if (iVar3 == 0) {
          __android_log_print(3,"UsbManagerImpl","SubSystem[%s] CHANGE: [accessory start]\n","misc")
          ;
          local_120 = (Mutex *)0x0;
          memset(auStack_11c,0,0xfc);
          pcVar1 = (char *)&local_120;
          iVar3 = FUN_0001aabc("/sys/devices/platform/sp-uphy.0/delay_switch","h",0);
          if (iVar3 == 0) {
            memset(pcVar1,0,0x100);
            snprintf(pcVar1,0x100,"/sys/devices/platform/sp-udc.%d/full_spd",1);
            FUN_0001aabc(pcVar1,"h",0);
          }
          FUN_0001aabc("/sys/class/android_usb/android0/enable",&DAT_0002d04b,0);
          FUN_0001b4b8("/sys/module/android/parameters/usb_device_pid",0x2d01);
          FUN_0001aabc("/sys/class/android_usb/android0/functions","accessory,adb",0);
          FUN_0001aabc("/sys/class/android_usb/android0/enable","1",0);
          if (iVar3 == 0) {
            pcVar4 = "d";
          }
          else {
            pcVar4 = "d";
            pcVar1 = "/sys/devices/platform/sp-uphy.0/delay_switch";
          }
        }
        else {
          iVar3 = strcmp(pcVar1,"DISCONNECT");
          if (iVar3 != 0) goto LAB_0001e320;
          __android_log_print(3,"UsbManagerImpl","SubSystem[%s] CHANGE: [accessory disconnect]\n",
                              "misc");
          FUN_0001aabc("/sys/class/android_usb/android0/enable",&DAT_0002d04b,0);
          FUN_0001b4b8("/sys/module/android/parameters/usb_device_pid",1);
          FUN_0001aabc("/sys/class/android_usb/android0/functions","adb",0);
          pcVar4 = "1";
          pcVar1 = "/sys/class/android_usb/android0/enable";
        }
        FUN_0001aabc(pcVar1,pcVar4,0);
      }
      goto LAB_0001e320;
    }
    if (pcVar1 == (char *)0x1) {
      pcVar4 = "SubSystem[%s] action is ACTION_ADD";
      goto LAB_0001e428;
    }
    uVar2 = 5;
    pcVar4 = "unhandle action[%d]\n";
  }
  __android_log_print(uVar2,"UsbManagerImpl",pcVar4,pcVar1);
LAB_0001e320:
  android::Mutex::Autolock::~Autolock(this);
  return;
}
