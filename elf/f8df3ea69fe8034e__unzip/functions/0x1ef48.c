// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、fputs、fflush、tcgetattr、tcsetattr，使用字符串 "/dev/tty"，并访问全局量 DAT_000d2a38，根据条件分支处理。
// 名称：FUN_0001ef48
// 地址：0x1ef48
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001ef48(char *param_1,int param_2,int param_3)

{
  int __fd;
  char *__s;
  int iVar1;
  int iVar2;
  char local_65;
  termios tStack_64;

  __fd = open("/dev/tty",0);
  if (__fd == -1) {
    return 0;
  }
  __s = "";
  do {
    fputs(__s,stderr);
    fputs(param_1,stderr);
    fflush(stderr);
    DAT_000d2a38 = __fd;
    tcgetattr(__fd,&tStack_64);
    tStack_64.c_lflag = tStack_64.c_lflag & 0xfffffff7;
    tcsetattr(__fd,2,&tStack_64);
    iVar2 = 0;
    do {
      while( true ) {
        read(__fd,&local_65,1);
        iVar1 = iVar2 + 1;
        if (iVar2 < param_3) break;
        if (local_65 == '\n') goto joined_r0x0001f036;
      }
      *(char *)(param_2 + iVar2) = local_65;
      iVar2 = iVar1;
    } while (local_65 != '\n');
joined_r0x0001f036:
    if (DAT_000d2a38 != -1) {
      tcgetattr(DAT_000d2a38,&tStack_64);
      tStack_64.c_lflag = tStack_64.c_lflag | 8;
      tcsetattr(DAT_000d2a38,2,&tStack_64);
    }
    DAT_000d2a38 = 0xffffffff;
    putc(10,stderr);
    fflush(stderr);
    if (*(char *)(param_2 + iVar2 + -1) == '\n') {
      *(undefined1 *)(param_2 + iVar2 + -1) = 0;
      close(__fd);
      return param_2;
    }
    __s = "(line too long--try again)\n";
  } while( true );
}
