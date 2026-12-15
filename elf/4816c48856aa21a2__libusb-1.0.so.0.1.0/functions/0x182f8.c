// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN_000182e0、__errno_location、FUN_00013230、fdopen，使用字符串 "%s/%s/%s"，根据条件分支处理，返回处理结果。
// 名称：FUN_000182f8
// 地址：0x182f8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_000182f8(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  FILE *__stream;
  int iVar3;
  int iStack_101c;
  char acStack_1018 [4096];

  snprintf(acStack_1018,0x1000,"%s/%s/%s","/sys/bus/usb/devices",param_2,param_3);
  iVar1 = FUN_000182e0(acStack_1018,0);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    if (*piVar2 != 2) {
      FUN_00013230(param_1,1,"__read_sysfs_attr","open %s failed errno=%d",acStack_1018,*piVar2);
      return -1;
    }
    iVar1 = -4;
  }
  else {
    __stream = fdopen(iVar1,"r");
    if (__stream == (FILE *)0x0) {
      piVar2 = __errno_location();
      FUN_00013230(param_1,1,"__read_sysfs_attr","fdopen %s failed errno=%d",acStack_1018,*piVar2);
      close(iVar1);
      iVar1 = -99;
    }
    else {
      iVar3 = __isoc99_fscanf(__stream,"%d",&iStack_101c);
      fclose(__stream);
      if (iVar3 == 1) {
        iVar1 = iStack_101c;
        if (iStack_101c < 0) {
          FUN_00013230(param_1,1,"__read_sysfs_attr","%s contains a negative value",acStack_1018);
          iVar1 = -1;
        }
      }
      else {
        piVar2 = __errno_location();
        iVar1 = -4;
        FUN_00013230(param_1,1,"__read_sysfs_attr","fscanf %s returned %d, errno=%d",param_3,iVar3,
                     *piVar2);
      }
    }
  }
  return iVar1;
}
