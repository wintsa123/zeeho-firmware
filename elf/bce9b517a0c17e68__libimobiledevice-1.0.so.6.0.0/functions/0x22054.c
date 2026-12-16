// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xstat64、socket、__errno_location、strerror、fprintf，使用字符串 "%s: socket: %s "，并访问全局量 DAT_000374a8，根据条件分支处理。
// 名称：FUN_00022054
// 地址：0x22054
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

uint FUN_00022054(char *param_1)

{
  FILE *pFVar1;
  int iVar2;
  uint __fd;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 local_184;
  int local_180 [2];
  timeval local_178;
  stat64 sStack_170;
  sockaddr local_108 [6];
  undefined4 uStack_9c;
  fd_set local_98;

  local_184 = 0x20000;
  iVar2 = __xstat64(3,param_1,&sStack_170);
  pFVar1 = stderr;
  if (iVar2 == 0) {
    if ((sStack_170.st_mode & 0xf000) == 0xc000) {
      __fd = socket(1,1,0);
      pFVar1 = stderr;
      if ((int)__fd < 0) {
        if (1 < DAT_000374a8) {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          fprintf(pFVar1,"%s: socket: %s\n","socket_connect_unix",pcVar5);
          return 0xffffffff;
        }
      }
      else {
        iVar2 = setsockopt(__fd,1,7,&local_184,4);
        if (iVar2 == -1) {
          perror("Could not set send buffer for socket");
        }
        iVar2 = setsockopt(__fd,1,8,&local_184,4);
        if (iVar2 == -1) {
          perror("Could not set receive buffer for socket");
        }
        local_108[0].sa_family = 1;
        strncpy(local_108[0].sa_data,param_1,0x6c);
        uStack_9c._1_1_ = 0;
        uVar3 = fcntl64(__fd,3,0);
        fcntl64(__fd,4,uVar3 | 0x800);
        iVar2 = connect(__fd,local_108,0x6e);
        if (iVar2 != -1) {
          return __fd;
        }
        piVar4 = __errno_location();
        if (*piVar4 == 0x73) {
          puVar6 = &uStack_9c;
          do {
            puVar6 = puVar6 + 1;
            *puVar6 = 0;
          } while (puVar6 != local_98.fds_bits + 0x1f);
          local_178.tv_usec = 0;
          local_98.fds_bits[(int)__fd >> 5] = 1 << (__fd & 0x1f) | local_98.fds_bits[(int)__fd >> 5]
          ;
          local_178.tv_sec = 5;
          iVar2 = select(__fd + 1,(fd_set *)0x0,&local_98,(fd_set *)0x0,&local_178);
          if (iVar2 == 1) {
            local_180[1] = 4;
            getsockopt(__fd,1,4,local_180,(socklen_t *)(local_180 + 1));
            if (local_180[0] == 0) {
              return __fd;
            }
          }
        }
        close(__fd);
        pFVar1 = stderr;
        if (1 < DAT_000374a8) {
          pcVar5 = strerror(*piVar4);
          fprintf(pFVar1,"%s: connect: %s\n","socket_connect_unix",pcVar5);
          return 0xffffffff;
        }
      }
    }
    else if (1 < DAT_000374a8) {
      fprintf(stderr,"%s: File \'%s\' is not a socket!\n","socket_connect_unix",param_1);
      return 0xffffffff;
    }
  }
  else if (1 < DAT_000374a8) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    fprintf(pFVar1,"%s: stat \'%s\': %s\n","socket_connect_unix",param_1,pcVar5);
    return 0xffffffff;
  }
  return 0xffffffff;
}
