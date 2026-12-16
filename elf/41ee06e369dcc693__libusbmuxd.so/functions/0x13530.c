// 功能：实现 usbmuxd_save_pair_record：设置、写入或发送数据；调用 FUN_00011994、__errno_location、strerror、fprintf、fflush，使用字符串 "%s: Error: Connection to usbmuxd failed: %s "，并访问全局量 DAT_00026140，根据条件分支处理。
// 名称：usbmuxd_save_pair_record
// 地址：0x13530
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_save_pair_record(int param_1,int param_2,int param_3,int param_4)

{
  FILE *param0;
  int __fd;
  int *piVar1;
  char *param3;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int local_24;

  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar3 = -0x16;
  }
  else {
    iVar3 = param_1;
    iVar6 = param_2;
    iVar7 = param_3;
    local_24 = param_4;
    uVar5 = FUN_00011994();
    __fd = (int)uVar5;
    if (__fd < 0) {
      if (0 < DAT_00026140) {
        piVar1 = __errno_location();
        param0 = stderr;
        param3 = strerror(*piVar1);
        fprintf(param0,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_save_pair_record",
                param3);
      }
      fflush(stderr);
      iVar3 = __fd;
    }
    else {
      DAT_00026148 = 1;
      iVar4 = DAT_00026160 + 1;
      DAT_00026160 = iVar4;
      uVar2 = plist_new_data(param_2,(int)((ulonglong)uVar5 >> 0x20),param_3,0,iVar3,iVar6,iVar7);
      iVar3 = FUN_00012144(__fd,iVar4,"SavePairRecord",param_1,uVar2);
      if (iVar3 < 1) {
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: Error sending SavePairRecord message!\n","usbmuxd_save_pair_record");
        }
        iVar3 = -1;
        fflush(stderr);
      }
      else {
        local_24 = 0;
        iVar3 = FUN_00012024(__fd,iVar4,&local_24,0);
        if ((iVar3 == 1) && (iVar3 = 0, local_24 != 0)) {
          iVar3 = -local_24;
          if (0 < DAT_00026140) {
            fprintf(stderr,"%s: Error: saving pair record failed: %d\n","usbmuxd_save_pair_record",
                    iVar3);
          }
          fflush(stderr);
        }
      }
      plist_free(uVar2);
      socket_close(__fd);
    }
  }
  return iVar3;
}
