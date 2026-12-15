// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000373cc、FUN_0001507c、FUN_000374b0、FUN_000373d4、FUN_00023f68，使用字符串 "org.freedesktop.DBus.Error.Spawn.ChildExited"，并访问全局量 LAB_00013376，按多分支选择处理路径。
// 名称：FUN_00013358
// 地址：0x13358
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00013358(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined1 auStack_30 [28];

  FUN_000373cc();
  iVar1 = FUN_0001507c(*(undefined4 *)(*(int *)(param_2 + 4) + 0x10));
  iVar2 = FUN_000374b0(param_1);
  if (iVar2 == 0) {
LAB_00013376:
    FUN_000373d4(param_1);
    return;
  }
  local_44 = 0;
  FUN_00023f68(auStack_40);
  FUN_00037584(param_1,auStack_40);
  iVar2 = FUN_00024020(auStack_40,"org.freedesktop.DBus.Error.Spawn.ChildExited");
  if ((iVar2 != 0) && (iVar3 = FUN_0003755c(param_1,&local_44), iVar2 = local_44, iVar3 != 0)) {
    FUN_00023fb4(auStack_40);
    if (iVar2 == 0) goto LAB_00013376;
    if (iVar1 == 0) {
      FUN_00037584(param_1,auStack_40);
    }
    else {
      switch(local_44) {
      case 2:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.NoMemory",
                     "Launcher could not run (out of memory)");
        break;
      case 3:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.Spawn.ConfigInvalid",
                     "Invalid configuration (missing or empty <user>?)");
        break;
      case 4:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.Spawn.FailedToSetup",
                     "Failed to setup environment correctly");
        break;
      case 5:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.Spawn.ServiceNotValid",
                     "Bus name is not valid or missing");
        break;
      case 6:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.Spawn.ServiceNotFound",
                     "Bus name not found in system service directory");
        break;
      case 7:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.Spawn.PermissionsInvalid",
                     "The permission of the setuid helper is not correct");
        break;
      case 8:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.Spawn.PermissionsInvalid",
                     "The service file is incorrect or does not have all required attributes");
        break;
      case 9:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.Spawn.ExecFailed",
                     "Cannot launch daemon, file not found or permissions invalid");
        break;
      case 10:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.InvalidArgs",
                     "Invalid arguments to command line");
        break;
      case 0xb:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.Spawn.ChildSignaled",
                     "Launched child was signaled, it probably crashed");
        break;
      default:
        FUN_00024214(auStack_40,"org.freedesktop.DBus.Error.Spawn.ChildExited",
                     "Launch helper exited with unknown return code %i");
      }
    }
  }
  FUN_00015100(*(undefined4 *)(*(int *)(param_2 + 4) + 0x10),0,"Activated service \'%s\' failed: %s"
               ,*(undefined4 *)(param_2 + 8),local_3c);
  FUN_0002ef0c(*(undefined4 *)(*(int *)(param_2 + 4) + 8),auStack_30);
  while (iVar1 = FUN_0002ef20(auStack_30), iVar1 != 0) {
    while ((iVar1 = FUN_0002efa8(auStack_30), param_2 != iVar1 &&
           (iVar2 = strcmp(*(char **)(iVar1 + 0xc),*(char **)(param_2 + 0xc)), iVar2 == 0))) {
      FUN_000132d0(iVar1,auStack_40);
      iVar1 = FUN_0002ef20(auStack_30);
      if (iVar1 == 0) goto LAB_000133fe;
    }
  }
LAB_000133fe:
  FUN_000132d0(param_2,auStack_40);
  FUN_00023fb4(auStack_40);
  FUN_000373d4(param_1);
  return;
}
