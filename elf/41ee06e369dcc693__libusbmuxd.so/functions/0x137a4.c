// 功能：实现 usbmuxd_config_pair_record：处理相关业务逻辑；调用 FUN_00011994、__errno_location、strerror、fprintf、fflush，使用字符串 "%s: Error: Connection to usbmuxd failed: %s "，并访问全局量 DAT_00026140，根据条件分支处理。
// 名称：usbmuxd_config_pair_record
// 地址：0x137a4
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_config_pair_record(int param_1,int param_2,undefined4 param_3)

{
  FILE *param0;
  int __fd;
  int *piVar1;
  char *param3;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  __fd = FUN_00011994();
  if (__fd < 0) {
    if (0 < DAT_00026140) {
      piVar1 = __errno_location();
      param0 = stderr;
      param3 = strerror(*piVar1);
      fprintf(param0,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_config_pair_record",
              param3);
    }
    fflush(stderr);
    iVar5 = __fd;
  }
  else {
    DAT_00026148 = 1;
    iVar5 = DAT_00026160 + 1;
    DAT_00026160 = iVar5;
    uVar2 = FUN_000119a0("ConfigPairRecord");
    uVar3 = plist_new_uint(param_2,0);
    plist_dict_set_item(uVar2,"PairRecordNumber",uVar3);
    if (param_1 != 0) {
      uVar3 = plist_new_string(param_1);
      plist_dict_set_item(uVar2,"PairRecordPath",uVar3);
    }
    iVar4 = FUN_00011b10(__fd,iVar5,uVar2);
    plist_free(uVar2);
    if (iVar4 < 1) {
      if (0 < DAT_00026140) {
        fprintf(stderr,"%s: Error sending ConfigPairRecord message!\n","usbmuxd_config_pair_record")
        ;
      }
      iVar5 = -1;
      fflush(stderr);
    }
    else {
      local_24 = 0;
      iVar5 = FUN_00012024(__fd,iVar5,&local_24);
      if ((iVar5 == 1) && (iVar5 = 0, local_24 != 0)) {
        iVar5 = -local_24;
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: Error: config pair record failed: %d\n","usbmuxd_config_pair_record",
                  iVar5);
        }
        fflush(stderr);
      }
    }
    socket_close(__fd);
  }
  return iVar5;
}
