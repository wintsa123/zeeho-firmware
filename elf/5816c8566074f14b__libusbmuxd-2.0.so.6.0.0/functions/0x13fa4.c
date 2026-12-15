// 功能：实现 usbmuxd_send：设置、写入或发送数据；调用 FUN_00015508、__errno_location、fflush、strerror、fprintf，使用字符串 "[libusbmuxd] %s: Error %d when sending: %s "，并访问全局量 DAT_000271a0，根据条件分支处理。
// 名称：usbmuxd_send
// 地址：0x13fa4
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int usbmuxd_send(int param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  uint param3;
  int iVar1;
  int *piVar2;
  char *param4;
  FILE *param0;
  undefined **ppuVar3;
  undefined4 *puVar4;

  ppuVar3 = &__DT_PLTGOT;
  if (param_1 < 0) {
    iVar1 = -0x16;
  }
  else {
    param3 = FUN_00015508();
    if ((int)param3 < 0) {
      *param_4 = 0;
      piVar2 = __errno_location();
      if (DAT_000271a0 < 1) {
        ppuVar3 = (undefined **)&stderr;
      }
      iVar1 = *piVar2;
      if (DAT_000271a0 < 1) {
        fflush((FILE *)*ppuVar3);
      }
      else {
        puVar4 = (undefined4 *)ppuVar3[0x60];
        param0 = (FILE *)*puVar4;
        param4 = strerror(iVar1);
        fprintf(param0,"[libusbmuxd] %s: Error %d when sending: %s\n","usbmuxd_send",iVar1,param4);
        fflush((FILE *)*puVar4);
      }
      return -iVar1;
    }
    if (param3 < param_3) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Warning: Did not send enough (only %d of %d)\n",
                "usbmuxd_send",param3,param_3);
      }
      fflush(stderr);
    }
    iVar1 = 0;
    *param_4 = param3;
  }
  return iVar1;
}
