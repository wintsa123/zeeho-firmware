// 功能：实现 usbmuxd_connect：初始化、分配或创建对象并建立所需关联；调用 VectorShiftRight、FUN_00011994、__errno_location、strerror、fprintf，使用字符串 "%s: Error: Connection to usbmuxd failed: %s "，并访问全局量 DAT_00026140，根据条件分支处理。
// 名称：usbmuxd_connect
// 地址：0x12fc4
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_connect(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  FILE *param0;
  int __fd;
  int *piVar2;
  char *param3;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int local_3c;
  undefined4 local_38;
  ushort local_34;
  undefined2 local_32;

  uVar1 = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  uVar7 = VectorShiftRight(CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar1,uVar1)),0x30);
  local_3c = -1;
  do {
    __fd = FUN_00011994();
    if (__fd < 0) {
      if (0 < DAT_00026140) {
        piVar2 = __errno_location();
        param0 = stderr;
        param3 = strerror(*piVar2);
        fprintf(param0,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_connect",param3);
      }
LAB_00013026:
      fflush(stderr);
      return __fd;
    }
    iVar6 = DAT_00026160 + 1;
    DAT_00026160 = iVar6;
    if (DAT_00026148 == 1) {
      uVar3 = FUN_000119a0("Connect");
      uVar4 = plist_new_uint(param_1,0);
      plist_dict_set_item(uVar3,"DeviceID",uVar4);
      uVar4 = plist_new_uint((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      plist_dict_set_item(uVar3,"PortNumber",uVar4);
      iVar5 = FUN_00011b10(__fd,iVar6,uVar3);
      plist_free(uVar3);
    }
    else {
      local_32 = 0;
      local_38 = param_1;
      local_34 = uVar1;
      iVar5 = FUN_00011a30(__fd,2,iVar6,&local_38,8);
    }
    if (iVar5 < 1) {
      if (0 < DAT_00026140) {
        fprintf(stderr,"%s: Error sending connect message!\n","usbmuxd_connect");
      }
LAB_000130ae:
      fflush(stderr);
LAB_000130b4:
      socket_close(__fd);
      return -1;
    }
    if (1 < DAT_00026140) {
      fprintf(stderr,"%s: Reading connect result...\n","usbmuxd_connect");
    }
    fflush(stderr);
    iVar6 = FUN_00012024(__fd,iVar6,&local_3c,0);
    if (iVar6 != 1) goto LAB_000130b4;
    if (local_3c == 0) {
      if (1 < DAT_00026140) {
        fprintf(stderr,"%s: Connect success!\n","usbmuxd_connect");
      }
      goto LAB_00013026;
    }
    if ((local_3c != 6) || (DAT_00026148 != 1)) {
      if (0 < DAT_00026140) {
        fprintf(stderr,"%s: Connect failed, Error code=%d\n","usbmuxd_connect",local_3c);
      }
      goto LAB_000130ae;
    }
    DAT_00026148 = 0;
    socket_close(__fd);
  } while( true );
}
