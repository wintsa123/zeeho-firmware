// 功能：实现 socket_connect_unix：初始化、分配或创建对象并建立所需关联；调用 FUN_00024700、socket、__errno_location、strerror、strncpy，使用字符串 "%s: socket: %s "，并访问全局量 DAT_0003ab04，根据条件分支处理。
// 名称：socket_connect_unix
// 地址：0x17bbc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int socket_connect_unix(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  FILE *pFVar4;
  size_t sVar5;
  int iVar6;
  undefined1 auStack_f0 [16];
  uint local_e0;
  sockaddr local_88 [6];
  undefined1 local_1b;

  iVar1 = FUN_00024700(param_1,auStack_f0);
  pFVar4 = stderr;
  if (iVar1 == 0) {
    if ((local_e0 & 0xf000) == 0xc000) {
      iVar1 = socket(1,1,0);
      pFVar4 = stderr;
      if (iVar1 < 0) {
        if (DAT_0003ab04 < 2) {
          return -1;
        }
        piVar2 = __errno_location();
        param_1 = strerror(*piVar2);
        pcVar3 = "%s: socket: %s\n";
      }
      else {
        local_88[0].sa_family = 1;
        pcVar3 = strncpy(local_88[0].sa_data,param_1,0x6c);
        local_1b = 0;
        sVar5 = strlen(pcVar3);
        iVar6 = connect(iVar1,local_88,sVar5 + 3);
        if (-1 < iVar6) {
          return iVar1;
        }
        socket_close(iVar1);
        pFVar4 = stderr;
        if (DAT_0003ab04 < 2) {
          return -1;
        }
        piVar2 = __errno_location();
        param_1 = strerror(*piVar2);
        pcVar3 = "%s: connect: %s\n";
      }
    }
    else {
      if (DAT_0003ab04 < 2) {
        return -1;
      }
      pcVar3 = "%s: File \'%s\' is not a socket!\n";
    }
    fprintf(pFVar4,pcVar3,"socket_connect_unix",param_1);
  }
  else if (1 < DAT_0003ab04) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(pFVar4,"%s: stat \'%s\': %s\n","socket_connect_unix",param_1,pcVar3);
  }
  return -1;
}
