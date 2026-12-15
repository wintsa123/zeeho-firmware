// 功能：实现 profile_open_ptms：初始化、分配或创建对象并建立所需关联；调用 memset、open、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "/dev/ptmx"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：profile_open_ptms
// 地址：0x140568
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void profile_open_ptms(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  termios tStack_158;
  char local_11c [256];
  int local_1c;

  local_11c[0] = '\0';
  local_11c[1] = '\0';
  local_11c[2] = '\0';
  local_11c[3] = '\0';
  local_1c = __stack_chk_guard;
  memset(local_11c + 4,0,0xfc);
  iVar1 = open("/dev/ptmx",2);
  if (iVar1 < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"open /dev/ptmx error \n");
    }
    iVar1 = -1;
  }
  else {
    grantpt(iVar1);
    unlockpt(iVar1);
    ptsname_r(iVar1,local_11c,0x100);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s slave name is %s","profile_open_ptms",local_11c);
    }
    unlink(param_1);
    iVar2 = chmod(local_11c,0x1b6);
    if (((iVar2 != 0) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"chmod 0666 slave error\n");
    }
    iVar2 = symlink(local_11c,param_1);
    if (iVar2 == 0) {
      iVar2 = tcgetattr(iVar1,&tStack_158);
      if (iVar2 != 0) {
        perror("tcgetattr");
      }
      cfmakeraw(&tStack_158);
      tcsetattr(iVar1,0,&tStack_158);
      uVar3 = fcntl(iVar1,3);
      if (((uVar3 == 0xffffffff) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
         (iVar2 = get_log_level(), 0 < iVar2)) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        __android_log_print(6,&DAT_002fd634,"%s unable to get flags for semaphore fd: %s",
                            "profile_open_ptms",pcVar5);
      }
      iVar2 = fcntl(iVar1,4,uVar3 | 0x800);
      if (((iVar2 == -1) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
         (iVar2 = get_log_level(), 0 < iVar2)) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        __android_log_print(6,&DAT_002fd634,"%s unable to set O_NONBLOCK for semaphore fd: %s",
                            "profile_open_ptms",pcVar5);
      }
    }
    else {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"link %s to %s error",local_11c,param_1);
      }
      iVar1 = -3;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
