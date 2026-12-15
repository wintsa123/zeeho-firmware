// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000125c8、free、fprintf、mismatch、fflush，使用字符串 "[libusbmuxd] %s: WARNING: tag mismatch (%d !=…"，并访问全局量 DAT_000271a0，根据条件分支处理。
// 名称：FUN_00012b0c
// 地址：0x12b0c
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00012b0c(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *local_2c;
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;

  *param_3 = 0xffffffff;
  local_2c = (undefined4 *)0x0;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  iVar1 = FUN_000125c8(param_1,auStack_28,&local_2c,5000);
  if (iVar1 < 0x10) {
    free(local_2c);
    if (-1 < iVar1) {
      iVar1 = -0x47;
    }
    return iVar1;
  }
  if (local_20 == 1) {
    if (local_1c != param_2) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: WARNING: tag mismatch (%d != %d). Proceeding anyway.\n",
                "usbmuxd_get_result",local_1c,param_2);
      }
      fflush(stderr);
    }
    iVar1 = 0;
    if (local_2c != (undefined4 *)0x0) {
      iVar1 = 1;
      *param_3 = *local_2c;
    }
  }
  else {
    if (local_20 == 8) {
      if (param_4 == (undefined4 *)0x0) {
        if (0 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] %s: MESSAGE_PLIST result but result_plist pointer is NULL!\n"
                  ,"usbmuxd_get_result");
        }
        iVar1 = -1;
        fflush(stderr);
      }
      else {
        iVar1 = 1;
        *param_4 = local_2c;
        *param_3 = 0;
      }
      return iVar1;
    }
    if (0 < DAT_000271a0) {
      fprintf(stderr,"[libusbmuxd] %s: Unexpected message of type %d received!\n",
              "usbmuxd_get_result",local_20);
    }
    iVar1 = -0x47;
    fflush(stderr);
  }
  free(local_2c);
  return iVar1;
}
