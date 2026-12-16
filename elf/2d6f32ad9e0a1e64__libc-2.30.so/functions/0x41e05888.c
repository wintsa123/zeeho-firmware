// 功能：实现 getpass：处理相关业务逻辑；调用 fopen、fileno、tcgetattr、tcsetattr、FUN_41db7a70，使用字符串 "/dev/tty"，并访问全局量 DAT_41e63400，根据条件分支处理。
// 名称：getpass
// 地址：0x41e05888
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * getpass(char *__prompt)

{
  bool bVar1;
  FILE *pFVar2;
  int iVar3;
  __ssize_t _Var4;
  FILE *__stream;
  FILE *__stream_00;
  termios local_a0;
  termios local_64;

  pFVar2 = fopen("/dev/tty","w+ce");
  __stream = stdin;
  __stream_00 = stderr;
  if (pFVar2 != (FILE *)0x0) {
    pFVar2->_flags = pFVar2->_flags | 0x8000;
    __stream = pFVar2;
    __stream_00 = pFVar2;
  }
  iVar3 = fileno(__stream);
  iVar3 = tcgetattr(iVar3,&local_64);
  bVar1 = false;
  if (iVar3 == 0) {
    local_a0.c_iflag = local_64.c_iflag;
    local_a0.c_oflag = local_64.c_oflag;
    local_a0.c_cflag = local_64.c_cflag;
    local_a0.c_lflag = local_64.c_lflag;
    local_a0.c_line = local_64.c_line;
    local_a0.c_cc[0] = local_64.c_cc[0];
    local_a0.c_cc[1] = local_64.c_cc[1];
    local_a0.c_cc[2] = local_64.c_cc[2];
    local_a0.c_cc[3] = local_64.c_cc[3];
    local_a0.c_cc[4] = local_64.c_cc[4];
    local_a0.c_cc[5] = local_64.c_cc[5];
    local_a0.c_cc[6] = local_64.c_cc[6];
    local_a0.c_cc[7] = local_64.c_cc[7];
    local_a0.c_cc[8] = local_64.c_cc[8];
    local_a0.c_cc[9] = local_64.c_cc[9];
    local_a0.c_cc[10] = local_64.c_cc[10];
    local_a0.c_cc[0xb] = local_64.c_cc[0xb];
    local_a0.c_cc[0xc] = local_64.c_cc[0xc];
    local_a0.c_cc[0xd] = local_64.c_cc[0xd];
    local_a0.c_cc[0xe] = local_64.c_cc[0xe];
    local_a0.c_cc[0xf] = local_64.c_cc[0xf];
    local_a0.c_cc[0x10] = local_64.c_cc[0x10];
    local_a0.c_cc[0x11] = local_64.c_cc[0x11];
    local_a0.c_cc[0x12] = local_64.c_cc[0x12];
    local_a0.c_cc[0x13] = local_64.c_cc[0x13];
    local_a0.c_cc[0x14] = local_64.c_cc[0x14];
    local_a0.c_cc[0x15] = local_64.c_cc[0x15];
    local_a0.c_cc[0x16] = local_64.c_cc[0x16];
    local_a0.c_cc[0x17] = local_64.c_cc[0x17];
    local_a0.c_cc[0x18] = local_64.c_cc[0x18];
    local_a0.c_cc[0x19] = local_64.c_cc[0x19];
    local_a0.c_cc[0x1a] = local_64.c_cc[0x1a];
    local_a0.c_cc[0x1b] = local_64.c_cc[0x1b];
    local_a0.c_cc[0x1c] = local_64.c_cc[0x1c];
    local_a0.c_cc[0x1d] = local_64.c_cc[0x1d];
    local_a0.c_cc[0x1e] = local_64.c_cc[0x1e];
    local_a0.c_cc[0x1f] = local_64.c_cc[0x1f];
    local_a0._49_3_ = local_64._49_3_;
    local_a0.c_ispeed = local_64.c_ispeed;
    local_a0.c_ospeed = local_64.c_ospeed;
    local_64.c_lflag = local_64.c_lflag & 0xfffffff6;
    iVar3 = fileno(__stream);
    iVar3 = tcsetattr(iVar3,2,&local_64);
    bVar1 = iVar3 == 0;
  }
  FUN_41db7a70(__stream_00,"%s",__prompt);
  fflush_unlocked(__stream_00);
  _Var4 = getline(&DAT_41e63400,(size_t *)&DAT_41e633fc,__stream);
  if (DAT_41e63400 != (char *)0x0) {
    if (_Var4 < 0) {
      *DAT_41e63400 = '\0';
    }
    else if (DAT_41e63400[_Var4 + -1] == '\n') {
      DAT_41e63400[_Var4 + -1] = '\0';
      if (!bVar1) goto LAB_41e05912;
      FUN_41db7a70(__stream_00,"\n");
    }
  }
  if (bVar1) {
    iVar3 = fileno(__stream);
    tcsetattr(iVar3,2,&local_a0);
  }
LAB_41e05912:
  if (stdin != __stream) {
    fclose(__stream);
  }
  return DAT_41e63400;
}
