// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、prctl、bw_debug、poll、__errno_location，使用字符串 "userial_recv_uart_thread"，并访问全局量 DAT_00046f80，根据条件分支处理。
// 名称：FUN_0001af48
// 地址：0x1af48
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001af48(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  pollfd local_8a4;
  int iStack_89c;
  undefined2 local_898;
  ushort local_896;
  undefined4 local_894;
  char local_890 [96];
  undefined4 local_830;
  undefined1 auStack_82c [2056];

  local_8a4.revents = 0;
  local_896 = 0;
  local_8a4.fd = DAT_00046f80;
  local_8a4.events = 0x2019;
  local_898 = 0x2019;
  iStack_89c = DAT_00046f70;
  local_830 = 0;
  memset(auStack_82c,0,0x804);
  prctl(0xf,"userial_recv_uart_thread",0,0,0);
joined_r0x0001afa6:
  do {
    if (DAT_000470d8 == '\0') {
      DAT_000470d0 = 0xffffffff;
      bw_debug(stdout,"%s exit","userial_recv_uart_thread");
      return 0;
    }
    do {
      iVar2 = poll(&local_8a4,2,500);
      if ((iVar2 != -1) || (piVar5 = __errno_location(), *piVar5 != 4)) {
        if (local_8a4.revents == 0) {
          if (DAT_000470d8 == '\0') goto LAB_0001b05e;
        }
        else if (DAT_000470d8 == '\0') goto LAB_0001b18e;
        if ((int)((uint)local_896 << 0x1f) < 0) goto LAB_0001b092;
        goto joined_r0x0001b0cc;
      }
    } while (DAT_000470d8 != '\0');
    if (local_8a4.revents != 0) {
LAB_0001b18e:
      bw_debug(stdout,"receive exit signal and stop thread ");
      return 0;
    }
LAB_0001b05e:
    bw_debug(stdout,"%s thread_running %d","userial_recv_uart_thread",0);
  } while( true );
LAB_0001b092:
  uVar3 = read(DAT_00046f70,&local_830,0x808);
  if (uVar3 == 0xffffffff) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    if (iVar4 != 4) goto LAB_0001b176;
    goto LAB_0001b092;
  }
  if (uVar3 == 0) goto joined_r0x0001afa6;
  if ((int)uVar3 < 0) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    goto LAB_0001b176;
  }
  uVar7 = rtkbt_transtype & 0x10;
  if ((rtkbt_transtype & 0x10) == 0) {
    do {
      iVar4 = FUN_0001a994((int)&local_830 + uVar7,uVar3 - uVar7);
      uVar7 = uVar7 + iVar4;
    } while (uVar7 < uVar3);
    FUN_00018e44(&local_830,uVar3,1);
  }
  else {
    (**(code **)(DAT_00047908 + 0x18))(&local_830,uVar3 & 0xffff);
  }
joined_r0x0001b0cc:
  if ((local_896 & 0x18) != 0) {
    bw_debug(stdout,"%s poll error, fd : %d","userial_recv_uart_thread",DAT_00046f70);
    DAT_000470e8 = 0;
    close(DAT_00046f70);
    local_894 = 0x11d5704;
    builtin_strncpy(local_890,"host stack: userial error \n",0x1c);
    userial_recv_rawdata_hook(&local_894,0x20);
    local_894 = 0xfa011004;
    userial_recv_rawdata_hook(&local_894,4);
    return 0;
  }
  if (iVar2 < 0) {
    bw_debug(stdout,"%s : error (%d)","userial_recv_uart_thread",iVar2);
  }
  goto joined_r0x0001afa6;
LAB_0001b176:
  uVar1 = stdout;
  pcVar6 = strerror(iVar4);
  bw_debug(uVar1,"%s, read fail, error : %s","userial_recv_uart_thread",pcVar6);
  goto joined_r0x0001afa6;
}
