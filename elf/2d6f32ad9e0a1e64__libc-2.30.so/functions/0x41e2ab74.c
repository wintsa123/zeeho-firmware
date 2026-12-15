// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、access、__open_nocancel、lseek64，使用字符串 "/var/run/utmp"，并访问全局量 DAT_41e620cc，根据条件分支处理。
// 名称：FUN_41e2ab74
// 地址：0x41e2ab74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e2ab74(void)

{
  int iVar1;
  char *__s1;

  __s1 = DAT_41e620cc;
  if (-1 < DAT_41e6181c) goto LAB_41e2abe8;
  iVar1 = strcmp(DAT_41e620cc,"/var/run/utmp");
  if (iVar1 == 0) {
    __s1 = "/var/run/utmpx";
    iVar1 = access("/var/run/utmpx",0);
    if (iVar1 != 0) {
      __s1 = DAT_41e620cc;
      goto LAB_41e2ab96;
    }
  }
  else {
LAB_41e2ab96:
    iVar1 = strcmp(__s1,"/var/log/wtmp");
    if (iVar1 == 0) {
      __s1 = "/var/log/wtmpx";
      iVar1 = access("/var/log/wtmpx",0);
      if (iVar1 == 0) goto LAB_41e2abc8;
      __s1 = DAT_41e620cc;
    }
    iVar1 = strcmp(__s1,"/var/run/utmpx");
    if (iVar1 == 0) {
      iVar1 = access("/var/run/utmpx",0);
      if (iVar1 != 0) {
        __s1 = "/var/run/utmp";
        goto LAB_41e2abc8;
      }
      __s1 = DAT_41e620cc;
    }
    iVar1 = strcmp(__s1,"/var/log/wtmpx");
    if (iVar1 == 0) {
      iVar1 = access("/var/log/wtmpx",0);
      if (iVar1 == 0) {
        __s1 = DAT_41e620cc;
      }
      else {
        __s1 = "/var/log/wtmp";
      }
    }
  }
LAB_41e2abc8:
  DAT_41e642c8 = 0;
  DAT_41e6181c = __open_nocancel(__s1,0xa0000);
  if (DAT_41e6181c == -1) {
    return 0;
  }
LAB_41e2abe8:
  lseek64(DAT_41e6181c,0,0);
  DAT_41e642d8 = 0xffff;
  DAT_41e642d0 = 0;
  return 1;
}
