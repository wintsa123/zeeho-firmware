// 功能：实现 usbmuxd_connect：初始化、分配或创建对象并建立所需关联；调用 VectorShiftRight、FUN_00011ce0、__errno_location、strerror、fprintf，使用字符串 "[libusbmuxd] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT_000271a0，根据条件分支处理。
// 名称：usbmuxd_connect
// 地址：0x13d50
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int usbmuxd_connect(int param_1,uint param_2)

{
  ushort uVar1;
  FILE *param0;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *param3;
  int iVar7;
  undefined8 uVar8;
  int local_38;
  ushort local_34;
  undefined2 local_32;

  uVar1 = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  uVar8 = VectorShiftRight(CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar1,uVar1)),0x30);
  while( true ) {
    iVar2 = FUN_00011ce0();
    if (iVar2 < 0) {
      piVar6 = __errno_location();
      param0 = stderr;
      iVar2 = *piVar6;
      if (0 < DAT_000271a0) {
        param3 = strerror(iVar2);
        fprintf(param0,"[libusbmuxd] %s: Error: Connection to usbmuxd failed: %s\n",
                "usbmuxd_connect",param3);
      }
      fflush(stderr);
      return -iVar2;
    }
    iVar7 = DAT_000271cc + 1;
    DAT_000271cc = iVar7;
    if (DAT_000271a4 == 1) {
      uVar3 = FUN_00011f94("Connect");
      uVar4 = plist_new_uint(param_1,0);
      plist_dict_set_item(uVar3,"DeviceID",uVar4);
      uVar4 = plist_new_uint((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      plist_dict_set_item(uVar3,"PortNumber",uVar4);
      iVar5 = FUN_00012134(iVar2,iVar7,uVar3);
      plist_free(uVar3);
    }
    else {
      local_32 = 0;
      local_38 = param_1;
      local_34 = uVar1;
      iVar5 = FUN_00012038(iVar2,2,iVar7,&local_38,8);
    }
    if (iVar5 < 1) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Error sending connect message!\n","usbmuxd_connect");
      }
      iVar7 = -9;
      fflush(stderr);
      goto LAB_00013eb4;
    }
    local_38 = -1;
    if (1 < DAT_000271a0) {
      fprintf(stderr,"[libusbmuxd] %s: Reading connect result...\n","usbmuxd_connect");
    }
    fflush(stderr);
    iVar7 = FUN_00012b0c(iVar2,iVar7,&local_38,0);
    if (iVar7 != 1) break;
    if (local_38 == 0) {
      if (1 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Connect success!\n","usbmuxd_connect");
      }
      fflush(stderr);
      return iVar2;
    }
    if ((local_38 != 6) || (DAT_000271a4 != 1)) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Connect failed, Error code=%d\n","usbmuxd_connect",local_38
               );
      }
      fflush(stderr);
      if (local_38 == 3) {
        iVar7 = -0x6f;
        goto LAB_00013eb4;
      }
      if (local_38 == 2) {
        iVar7 = -0x13;
        goto LAB_00013eb4;
      }
      break;
    }
    DAT_000271a4 = 0;
    close(iVar2);
  }
  iVar7 = -9;
LAB_00013eb4:
  close(iVar2);
  return iVar7;
}
