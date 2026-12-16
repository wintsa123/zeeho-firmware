// 功能：实现 socket_handler：处理相关业务逻辑；调用 fprintf、safein、calloc、error_exit、getsockopt，使用字符串 "%s: no connection jet "，并访问全局量 LAB_00024252，根据条件分支处理。
// 名称：socket_handler
// 地址：0x241d4
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int socket_handler(int param_1,char *param_2,char **param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  uint __nmemb;
  char *param3;
  char local_3c;
  char local_3b;
  socklen_t local_38;
  socklen_t local_34;
  int iStack_30;
  undefined4 uStack_2c;

  local_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  if (param_1 < 0) {
    fprintf(stderr,"%s: no connection jet\n",(char *)*param_4);
  }
  safein(param_1,&local_3c,2);
  if (local_3b == '\x02') {
    safein(param_1,&local_38,1);
    __nmemb = local_38 & 0xff;
    param3 = calloc(__nmemb,1);
    if (param3 == (char *)0x0) {
      error_exit("can not allocate memory for message from UNIX socket");
      __nmemb = local_38 & 0xff;
    }
    safein(param_1,param3,__nmemb);
  }
  else {
    param3 = (char *)0x0;
  }
  local_38 = 0xc;
  iVar1 = getsockopt(param_1,1,0x11,&local_34,&local_38);
  if (iVar1 < 0) {
    fprintf(stderr,"%s: can not get credentials from UNIX socket part1\n",(char *)*param_4);
LAB_00024252:
    if (param3 == (char *)0x0) goto LAB_00024256;
  }
  else {
    if (local_38 != 0xc) {
      fprintf(stderr,"%s: can not get credentials from UNIX socket part2\n",(char *)*param_4);
      goto LAB_00024252;
    }
    if (iStack_30 != 0) {
      safeout(param_1,&DAT_00024fe8,2);
    }
    if (local_3c != 'R') {
      safeout(param_1,&DAT_00024fe8,2);
      goto LAB_00024252;
    }
    safeout(param_1,&DAT_00024fec,2);
    fprintf(stderr,"%s: restart in new root: %s\n",(char *)*param_4,param3);
    iVar1 = chdir(param3);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        fprintf(stderr,"%s: can\'t change to working directory : %s\n",(char *)*param_4,param3);
      }
      else {
        error_exit("can\'t change to working directory : %s",param3);
      }
    }
    iVar1 = chroot(".");
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        fprintf(stderr,"%s: can\'t change root directory\n",(char *)*param_4);
      }
      else {
        error_exit("can\'t change root directory");
      }
    }
    iVar1 = chdir("/");
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        fprintf(stderr,"%s: can\'t change to working directory /\n",(char *)*param_4);
      }
      else {
        error_exit("can\'t change to working directory /");
      }
    }
    iVar1 = execv(param_2,param_3);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 2) {
        fprintf(stderr,"%s: can\'t restart %s\n",(char *)*param_4,param_2);
      }
      else {
        error_exit("can\'t restart %s",param_2);
      }
    }
  }
  free(param3);
LAB_00024256:
  iVar1 = param_1;
  if (0 < param_1) {
    iVar1 = -1;
    close(param_1);
  }
  return iVar1;
}
