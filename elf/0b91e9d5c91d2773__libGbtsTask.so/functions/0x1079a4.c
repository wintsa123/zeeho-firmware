// 功能：更新 local_ip。
// 名称：update_local_ip
// 地址：0x1079a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void update_local_ip(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char acStack_11c [256];
  int local_1c;

  local_1c = __stack_chk_guard;
  if (DAT_0047b090 != 0) {
    kill(DAT_0047b090,9);
    DAT_0047b090 = 0;
    usleep(100000);
  }
  DAT_0047b090 = fork();
  if (DAT_0047b090 == 0) {
    snprintf(acStack_11c,0x100,"ifconfig %s default",tun_name);
    usleep(100000);
    system(acStack_11c);
    piVar2 = __errno_location();
    *piVar2 = 0;
    execlp("dhcpcd","dhcpcd",tun_name,0);
    if (*piVar2 == 0) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,&DAT_003030e4);
      }
    }
    else {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        iVar1 = *piVar2;
        pcVar3 = strerror(iVar1);
        __android_log_print(4,&DAT_002fd634,"%s tun_name:%s error:%d:%s","update_local_ip",tun_name,
                            iVar1,pcVar3);
      }
    }
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x3030f8,DAT_0047b090);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
