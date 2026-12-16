// 功能：实现 usbmuxd_save_pair_record_with_device_id：设置、写入或发送数据；调用 FUN_00011ce0、__errno_location、strerror、fprintf、fflush，使用字符串 "[libusbmuxd] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT_000271cc，根据条件分支处理。
// 名称：usbmuxd_save_pair_record_with_device_id
// 地址：0x14384
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int usbmuxd_save_pair_record_with_device_id(int param_1,undefined4 param_2,int param_3,int param_4)

{
  FILE *param0;
  int __fd;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *param3;
  uint uVar4;
  int iVar5;
  uint local_2c [2];

  uVar4 = (uint)(param_4 == 0);
  if (param_3 == 0) {
    uVar4 = 1;
  }
  if (param_1 == 0) {
    uVar4 = 1;
  }
  if (uVar4 == 0) {
    __fd = FUN_00011ce0();
    iVar2 = DAT_000271cc;
    if (__fd < 0) {
      if (0 < DAT_000271a0) {
        piVar3 = __errno_location();
        param0 = stderr;
        param3 = strerror(*piVar3);
        fprintf(param0,"[libusbmuxd] %s: Error: Connection to usbmuxd failed: %s\n",
                "usbmuxd_save_pair_record_with_device_id",param3);
      }
      fflush(stderr);
      return __fd;
    }
    DAT_000271a4 = 1;
    iVar5 = DAT_000271cc + 1;
    DAT_000271cc = iVar5;
    uVar1 = plist_new_data(param_3,iVar2,param_4,0);
    iVar2 = FUN_00012194(__fd,iVar5,"SavePairRecord",param_1,param_2,uVar1);
    if (iVar2 < 1) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Error sending SavePairRecord message!\n",
                "usbmuxd_save_pair_record_with_device_id");
      }
      iVar2 = -1;
      fflush(stderr);
    }
    else {
      local_2c[0] = uVar4;
      iVar2 = FUN_00012b0c(__fd,iVar5,local_2c,0);
      if ((iVar2 == 1) && (iVar2 = 0, local_2c[0] != 0)) {
        iVar2 = -local_2c[0];
        if (0 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] %s: Error: saving pair record failed: %d\n",
                  "usbmuxd_save_pair_record_with_device_id",iVar2);
        }
        fflush(stderr);
      }
    }
    plist_free(uVar1);
    close(__fd);
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
