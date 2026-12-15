// 功能：实现 usbmuxd_delete_pair_record：清理、释放相关资源或注销对象；调用 FUN_00011ce0、__errno_location、strerror、fprintf、fflush，使用字符串 "[libusbmuxd] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT_000271a0，根据条件分支处理。
// 名称：usbmuxd_delete_pair_record
// 地址：0x14510
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x0002808c : 0x00014566 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int usbmuxd_delete_pair_record(int param_1)

{
  FILE *param0;
  int __fd;
  int iVar1;
  int *piVar2;
  char *param3;
  int iVar3;
  int local_1c;

  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    __fd = FUN_00011ce0();
    if (__fd < 0) {
      if (0 < DAT_000271a0) {
        piVar2 = __errno_location();
        param0 = stderr;
        param3 = strerror(*piVar2);
        fprintf(param0,"[libusbmuxd] %s: Error: Connection to usbmuxd failed: %s\n",
                "usbmuxd_delete_pair_record",param3);
      }
      fflush(stderr);
      return __fd;
    }
    DAT_000271a4 = 1;
    iVar3 = DAT_000271cc + 1;
    DAT_000271cc = iVar3;
    iVar1 = FUN_00012194(__fd,iVar3,"DeletePairRecord",param_1,0,0);
    if (iVar1 < 1) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Error sending DeletePairRecord message!\n",
                "usbmuxd_delete_pair_record");
      }
      iVar1 = -1;
      fflush(stderr);
    }
    else {
      local_1c = 0;
      iVar1 = FUN_00012b0c(__fd,iVar3,&local_1c,0);
      if ((iVar1 == 1) && (iVar1 = 0, local_1c != 0)) {
        iVar1 = -local_1c;
        if (0 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] %s: Error: deleting pair record failed: %d\n",
                  "usbmuxd_delete_pair_record",iVar1);
        }
        fflush(stderr);
      }
    }
    close(__fd);
  }
  return iVar1;
}
