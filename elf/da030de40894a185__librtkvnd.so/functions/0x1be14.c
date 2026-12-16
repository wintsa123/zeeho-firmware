// 功能：实现 upio_set_bluetooth_power：设置、写入或发送数据；调用 snprintf、open、__errno_location、strerror、bw_debug，使用字符串 "/sys/class/rfkill/rfkill%d/type"，并访问全局量 DAT_00040554，根据条件分支处理。
// 名称：upio_set_bluetooth_power
// 地址：0x1be14
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 upio_set_bluetooth_power(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  ssize_t sVar3;
  int __fd;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 local_79;
  int local_78;
  int local_74;
  char local_70;
  char acStack_68 [68];

  if (param_1 == 1) {
    local_79 = 0x31;
  }
  else {
    local_79 = 0x30;
  }
  if (DAT_00040554 == -1) {
    iVar2 = 0;
    while( true ) {
      snprintf(acStack_68,0x40,"/sys/class/rfkill/rfkill%d/type",iVar2);
      __fd = open(acStack_68,0);
      uVar1 = stdout;
      if (__fd < 0) {
        piVar4 = __errno_location();
        pcVar6 = strerror(*piVar4);
        bw_debug(uVar1,"init_rfkill : open(%s) failed: %s (%d)\n",acStack_68,pcVar6,*piVar4);
        return 0xffffffff;
      }
      sVar3 = read(__fd,&local_78,0x10);
      close(__fd);
      if ((((8 < sVar3) && (local_78 == 0x65756c62)) && (local_74 == 0x746f6f74)) &&
         (local_70 == 'h')) break;
      iVar2 = iVar2 + 1;
    }
    DAT_00040554 = iVar2;
    asprintf(&DAT_000489a0,"/sys/class/rfkill/rfkill%d/state",iVar2);
  }
  iVar2 = open(DAT_000489a0,1);
  uVar1 = stdout;
  pcVar6 = DAT_000489a0;
  if (iVar2 < 0) {
    uVar7 = 0xffffffff;
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar1,"set_bluetooth_power : open(%s) for write failed: %s (%d)",pcVar6,pcVar5,*piVar4)
    ;
  }
  else {
    sVar3 = write(iVar2,&local_79,1);
    uVar1 = stdout;
    pcVar6 = DAT_000489a0;
    if (sVar3 < 0) {
      uVar7 = 0xffffffff;
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(uVar1,"set_bluetooth_power : write(%s) failed: %s (%d)",pcVar6,pcVar5,*piVar4);
    }
    else {
      uVar7 = 0;
    }
    close(iVar2);
  }
  return uVar7;
}
