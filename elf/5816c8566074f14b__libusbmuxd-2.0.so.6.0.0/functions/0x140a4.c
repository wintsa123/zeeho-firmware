// 功能：实现 usbmuxd_read_buid：查询、读取或获取所需数据；调用 FUN_00011ce0、__errno_location、strerror、fprintf、fflush，使用字符串 "[libusbmuxd] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT_000271a0，根据条件分支处理。
// 名称：usbmuxd_read_buid
// 地址：0x140a4
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int usbmuxd_read_buid(undefined4 *param_1)

{
  FILE *param0;
  int __fd;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *param3;
  int iVar4;
  int local_28;
  undefined4 local_24;

  if (param_1 == (undefined4 *)0x0) {
    iVar2 = -0x16;
  }
  else {
    *param_1 = 0;
    __fd = FUN_00011ce0();
    if (__fd < 0) {
      if (0 < DAT_000271a0) {
        piVar3 = __errno_location();
        param0 = stderr;
        param3 = strerror(*piVar3);
        fprintf(param0,"[libusbmuxd] %s: Error: Connection to usbmuxd failed: %s\n",
                "usbmuxd_read_buid",param3);
      }
      fflush(stderr);
      return __fd;
    }
    DAT_000271a4 = 1;
    iVar4 = DAT_000271cc + 1;
    DAT_000271cc = iVar4;
    uVar1 = FUN_00011f94("ReadBUID");
    iVar2 = FUN_00012134(__fd,iVar4,uVar1);
    plist_free(uVar1);
    if (iVar2 < 1) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Error sending ReadBUID message!\n","usbmuxd_read_buid");
      }
      iVar2 = -1;
      fflush(stderr);
    }
    else {
      local_28 = 0;
      local_24 = 0;
      iVar2 = FUN_00012b0c(__fd,iVar4,&local_28,&local_24);
      if (iVar2 == 1) {
        if (local_28 == 0) {
          iVar2 = plist_dict_get_item(local_24,"BUID");
          if ((iVar2 == 0) || (iVar4 = plist_get_node_type(), iVar4 != 3)) {
            iVar2 = 0;
          }
          else {
            plist_get_string_val(iVar2,param_1);
            iVar2 = 0;
          }
        }
        else {
          iVar2 = -local_28;
        }
      }
      plist_free(local_24);
    }
    close(__fd);
  }
  return iVar2;
}
