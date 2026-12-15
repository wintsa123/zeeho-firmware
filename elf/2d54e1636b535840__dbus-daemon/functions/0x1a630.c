// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a380、inotify_init1、inotify_init、FUN_0001509c、FUN_000353b0，使用字符串 "Cannot initialize inotify "，并访问全局量 DAT_000592e8，根据条件分支处理。
// 名称：FUN_0001a630
// 地址：0x1a630
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001a630(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;

  if (DAT_000592e8 != -1) {
LAB_0001a644:
    FUN_0001a380(param_2);
    return;
  }
  DAT_000592e8 = inotify_init1(0x80000);
  if (DAT_000592e8 < 0) {
    DAT_000592e8 = inotify_init();
  }
  if (DAT_000592e8 < 1) {
    pcVar1 = "Cannot initialize inotify\n";
  }
  else {
    DAT_000597b0 = FUN_0001509c(param_1);
    FUN_000353b0();
    DAT_000597ac = FUN_0002e718(DAT_000592e8,1,1,&LAB_0001a588_1,0,0);
    if (DAT_000597ac != 0) {
      iVar2 = FUN_000353f8(DAT_000597b0);
      if (iVar2 == 0) {
        FUN_0002f488("Unable to add reload watch to main loop");
        FUN_0002eaa4(DAT_000597ac);
      }
      else {
        iVar2 = FUN_00030610(&LAB_0001a5cc_1,0);
        if (iVar2 != 0) goto LAB_0001a644;
        FUN_0002f488("Unable to register shutdown func");
        FUN_0002eaa4(DAT_000597ac);
      }
      DAT_000597ac = 0;
      return;
    }
    pcVar1 = "Unable to create inotify watch\n";
    DAT_000597ac = 0;
  }
  FUN_0002f488(pcVar1);
  return;
}
