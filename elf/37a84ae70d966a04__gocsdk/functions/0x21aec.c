// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 prctl、FUN_0001e62c、get_log_level、syscall、__android_log_print，使用字符串 "command_reader"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00021aec
// 地址：0x21aec
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00021aec(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  ssize_t sVar4;
  long lVar5;
  char *pcVar6;
  undefined4 local_834;
  char local_830 [2052];
  int local_2c;

  local_834 = &__stack_chk_guard;
  local_2c = __stack_chk_guard;
  prctl(0xf,"command_reader");
  iVar3 = FUN_0001e62c();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    lVar5 = syscall(0xe0);
    __android_log_print(4,&DAT_00088cf8,"%s thread tid=%d","command_reader",lVar5);
  }
  do {
    while( true ) {
      while( true ) {
        if (DAT_000b095c == 0) {
          close(DAT_000b0958);
          if (local_2c != *local_834) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail(0);
          }
          return;
        }
        iVar3 = FUN_0001fa6c();
        if ((iVar3 == 0) || (DAT_000b0958 = get_serial_socket(), -1 < DAT_000b0958)) break;
        usleep(500);
      }
      sVar4 = read(DAT_000b0958,local_830,0x802);
      if (0 < sVar4) break;
      usleep(10000);
    }
    pcVar6 = (char *)((int)&local_834 + 3);
    do {
      pcVar6 = pcVar6 + 1;
      cVar2 = *pcVar6;
      if (DAT_000bfcf4 == 0x800) {
LAB_00021b88:
        DAT_000bfcf4 = 0;
      }
      else if (cVar2 == '\r' || cVar2 == '\n') {
        if (DAT_000bfcf4 != 0) {
          (&DAT_000bfcf8)[DAT_000bfcf4] = 0;
          if (g_bBtInitFlag == '\0') {
            DAT_000bfcf4 = DAT_000bfcf4 + 1;
            FUN_00021900();
          }
          else {
            DAT_000bfcf4 = DAT_000bfcf4 + 1;
            GocSendCommandReq(&DAT_000bfcf8);
          }
          goto LAB_00021b88;
        }
      }
      else {
        pcVar1 = &DAT_000bfcf8 + DAT_000bfcf4;
        DAT_000bfcf4 = DAT_000bfcf4 + 1;
        *pcVar1 = cVar2;
      }
    } while (pcVar6 != local_830 + sVar4 + -1);
  } while( true );
}
