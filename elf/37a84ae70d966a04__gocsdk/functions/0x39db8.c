// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、access、FUN_0001e62c、get_log_level、__android_log_print，使用字符串 "/dev/ptmx"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00039db8
// 地址：0x39db8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00039db8(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  termios tStack_160;
  char local_124 [256];
  int local_24;

  local_24 = __stack_chk_guard;
  local_124[0] = '\0';
  local_124[1] = '\0';
  local_124[2] = '\0';
  local_124[3] = '\0';
  memset(local_124 + 4,0,0xfc);
  while (iVar1 = access("/dev/ptmx",0), iVar1 != 0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"not found ptmx");
    }
    usleep(500000);
  }
  iVar1 = access("/dev/pts",0);
  if (iVar1 != 0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"not access pts");
    }
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"mkdir pts");
    }
    mkdir("/dev/pts",0x1ff);
    system("mount -t devpts devpts /dev/pts");
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"mount pts");
    }
    usleep(100000);
  }
  iVar1 = open("/dev/ptmx",2);
  if (iVar1 < 0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __android_log_print(6,&DAT_00088cf8,"open /dev/ptmx error :%s\n",pcVar5);
    }
    iVar1 = -1;
  }
  else {
    grantpt(iVar1);
    unlockpt(iVar1);
    ptsname_r(iVar1,local_124,0x100);
    unlink(param_1);
    iVar2 = chmod(local_124,0x1b6);
    if (((iVar2 != 0) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 0 < iVar2)) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __android_log_print(6,&DAT_00088cf8,"chmod 0666 slave error:%s\n",pcVar5);
    }
    iVar2 = symlink(local_124,param_1);
    if (iVar2 == 0) {
      iVar2 = tcgetattr(iVar1,&tStack_160);
      if (iVar2 != 0) {
        perror("tcgetattr");
      }
      cfmakeraw(&tStack_160);
      tcsetattr(iVar1,0,&tStack_160);
      uVar3 = fcntl(iVar1,3);
      if (((uVar3 == 0xffffffff) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
         (iVar2 = get_log_level(), 0 < iVar2)) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        __android_log_print(6,&DAT_00088cf8,"%s unable to get flags for semaphore fd: %s",
                            "open_ptms",pcVar5);
      }
      iVar2 = fcntl(iVar1,4,uVar3 | 0x800);
      if (((iVar2 == -1) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
         (iVar2 = get_log_level(), 0 < iVar2)) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        __android_log_print(6,&DAT_00088cf8,"%s unable to set O_NONBLOCK for semaphore fd: %s",
                            "open_ptms",pcVar5);
      }
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_00088cf8,"link %s to %s succeed\n",local_124,param_1);
      }
    }
    else {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_00088cf8,"link %s to %s error",local_124,param_1);
      }
      iVar1 = -3;
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
