// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、open、__errno_location、direct_messages_perror、errno2result，使用字符串 "/dev/tty%d"，并访问全局量 DAT_0002a334，根据条件分支处理。
// 名称：FUN_00016860
// 地址：0x16860
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00016860(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  sigset_t *__set;
  int iVar5;
  __pid_t param3;
  size_t __n;
  sigaction *__oact;
  sigaction *__oact_00;
  undefined4 local_290;
  undefined2 local_28c;
  undefined1 local_28a;
  undefined4 local_288;
  undefined2 local_284;
  char local_280 [8];
  undefined4 local_278;
  undefined4 uStack_274;
  undefined2 local_270;
  char acStack_26c [32];
  termios local_24c;
  stat sStack_210;
  _union_1051 local_1b4;
  undefined1 auStack_1b0 [136];
  int local_128;
  undefined1 auStack_124 [256];

  local_278 = 0x313f5b1b;
  uStack_274 = 0x303b303b;
  local_270 = 99;
  local_28c = 0x5d30;
  local_28a = 0;
  local_290 = 0x3b395b1b;
  snprintf(acStack_26c,0x20,"/dev/tty%d",*(int *)(DAT_0002a334 + 8));
  iVar2 = DAT_0002a334;
  iVar1 = open(acStack_26c,0x102);
  iVar5 = DAT_0002a334;
  *(int *)(iVar2 + 4) = iVar1;
  iVar2 = *(int *)(iVar5 + 4);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    if (iVar2 != 2) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror(iVar2,"DirectFB/core/vt: Error opening `%s\'!\n",acStack_26c);
        iVar2 = *piVar3;
      }
LAB_000168ea:
      uVar4 = errno2result(iVar2);
      return uVar4;
    }
    snprintf(acStack_26c,0x20,"/dev/vc/%d",*(undefined4 *)(iVar5 + 8));
    iVar2 = DAT_0002a334;
    iVar1 = open(acStack_26c,0x102);
    iVar5 = DAT_0002a334;
    *(int *)(iVar2 + 4) = iVar1;
    iVar2 = *(int *)(iVar5 + 4);
    if (iVar2 < 0) {
      iVar2 = *piVar3;
      if (iVar2 == 2) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror
                    (2,"DirectFB/core/vt: Couldn\'t open neither `/dev/tty%d\' nor `/dev/vc/%d\'!\n"
                     ,*(undefined4 *)(iVar5 + 8));
          iVar2 = *piVar3;
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_perror(iVar2,"DirectFB/core/vt: Error opening `%s\'!\n",acStack_26c);
        iVar2 = *piVar3;
      }
      goto LAB_000168ea;
    }
  }
  ioctl(iVar2,0x540e,0);
  iVar2 = ioctl(*(int *)(iVar5 + 4),0x4b45,2);
  if (iVar2 < 0) {
    if (-1 < *direct_config << 0x1c) {
      piVar3 = __errno_location();
      direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: K_MEDIUMRAW failed!\n");
      iVar5 = DAT_0002a334;
    }
  }
  else {
    iVar2 = tcgetattr(*(int *)(iVar5 + 4),(termios *)(iVar5 + 0x184));
    if (iVar2 < 0) {
      if (-1 < *direct_config << 0x1c) {
        piVar3 = __errno_location();
        direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: tcgetattr failed!\n");
        iVar5 = DAT_0002a334;
      }
    }
    else {
      local_24c.c_oflag = *(tcflag_t *)(iVar5 + 0x188);
      local_24c.c_cflag = *(tcflag_t *)(iVar5 + 0x18c);
      local_24c._16_4_ = *(undefined4 *)(iVar5 + 0x194);
      local_24c.c_cc._7_4_ = *(undefined4 *)(iVar5 + 0x19c);
      local_24c.c_cc._11_4_ = *(undefined4 *)(iVar5 + 0x1a0);
      local_24c.c_lflag = *(uint *)(iVar5 + 400) & 0xfffffff4;
      local_24c.c_cc._15_4_ = *(undefined4 *)(iVar5 + 0x1a4);
      local_24c.c_cc._19_4_ = *(undefined4 *)(iVar5 + 0x1a8);
      local_24c.c_cc._23_4_ = *(undefined4 *)(iVar5 + 0x1ac);
      local_24c.c_cc._27_4_ = *(undefined4 *)(iVar5 + 0x1b0);
      local_24c.c_cc._3_2_ = SUB42(*(undefined4 *)(iVar5 + 0x198),0);
      local_24c.c_cc[5] = '\0';
      local_24c.c_cc[6] = '\x01';
      local_24c._48_4_ = *(undefined4 *)(iVar5 + 0x1b4);
      local_24c.c_ispeed = *(speed_t *)(iVar5 + 0x1b8);
      local_24c.c_ospeed = *(speed_t *)(iVar5 + 0x1bc);
      local_24c.c_iflag = 0;
      iVar2 = tcsetattr(*(int *)(iVar5 + 4),2,&local_24c);
      if (-1 < iVar2) {
        write(*(int *)(iVar5 + 4),&local_278,10);
        iVar2 = DAT_0002a334;
        if (*(char *)(dfb_config + 0x28) == '\0') {
          write(*(int *)(DAT_0002a334 + 4),&local_290,7);
        }
        else {
          iVar5 = ioctl(*(int *)(DAT_0002a334 + 4),0x4b3a,1);
          if (iVar5 < 0) {
            if (-1 < *direct_config << 0x1c) {
              piVar3 = __errno_location();
              direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: KD_GRAPHICS failed!\n");
              iVar2 = DAT_0002a334;
            }
            tcsetattr(*(int *)(iVar2 + 4),2,(termios *)(iVar2 + 0x184));
            ioctl(*(int *)(iVar2 + 4),0x4b45,1);
            close(*(int *)(iVar2 + 4));
            return 0x192fa3aa;
          }
        }
        if (*(char *)(dfb_config + 0x37) == '\0') {
          return 0;
        }
        __set = memset(auStack_1b0,0,0x88);
        local_1b4.sa_handler = (__sighandler_t)&LAB_00016808_1;
        sigfillset(__set);
        iVar2 = DAT_0002a334;
        __oact = (sigaction *)(DAT_0002a334 + 0x14);
        iVar5 = sigaction(0x29,(sigaction *)&local_1b4,__oact);
        if (iVar5 == 0) {
          __oact_00 = (sigaction *)(iVar2 + 0xa0);
          iVar5 = sigaction(0x2a,(sigaction *)&local_1b4,__oact_00);
          if (iVar5 == 0) {
            local_288 = 0x290001;
            local_284 = 0x2a;
            iVar1 = ioctl(*(int *)(iVar2 + 4),0x5602);
            if (-1 < iVar1) {
              direct_util_recursive_pthread_mutex_init(iVar2 + 0x138);
              iVar2 = DAT_0002a334;
              pthread_cond_init((pthread_cond_t *)(DAT_0002a334 + 0x150),(pthread_condattr_t *)0x0);
              *(undefined4 *)(iVar2 + 0x180) = 0xffffffff;
              uVar4 = direct_thread_create(0xffffffec,&LAB_00016694_1,0,"VT Switcher");
              *(undefined4 *)(iVar2 + 0x134) = uVar4;
              builtin_strncpy(local_280,"/tmp/vt",8);
              param3 = getpid();
              local_128 = iVar5;
              memset(auStack_124,0,0xfb);
              memset(&sStack_210,0,0x58);
              iVar2 = __xstat(3,local_280,&sStack_210);
              if (iVar2 != 0) {
                printf("%s create folder\n","vt_store_info");
                mkdir(local_280,0x1c0);
              }
              sprintf((char *)&local_128,"%s/%d",local_280,param3);
              printf("%s( %s )\n","vt_store_info",(char *)&local_128);
              iVar2 = open((char *)&local_128,0x42);
              if (iVar2 == -1) {
                if (-1 < *direct_config << 0x1c) {
                  piVar3 = __errno_location();
                  direct_messages_perror
                            (*piVar3,"DirectFB/FBDev/vt: Could not create vt num file!\n");
                }
              }
              else {
                sprintf((char *)&local_128,"%d",*(undefined4 *)(DAT_0002a334 + 8));
                printf("%s( %s )\n","vt_store_info",(char *)&local_128);
                __n = strlen((char *)&local_128);
                write(iVar2,&local_128,__n);
                fsync(iVar2);
                close(iVar2);
              }
              return 0;
            }
            if (-1 < *direct_config << 0x1c) {
              piVar3 = __errno_location();
              direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: VT_SETMODE failed!\n");
              __oact = (sigaction *)(DAT_0002a334 + 0x14);
              __oact_00 = (sigaction *)(DAT_0002a334 + 0xa0);
              iVar2 = DAT_0002a334;
            }
            sigaction(0x29,__oact,(sigaction *)0x0);
            sigaction(0x2a,__oact_00,(sigaction *)0x0);
            goto LAB_00016c16;
          }
        }
        if (-1 < *direct_config << 0x1c) {
          piVar3 = __errno_location();
          direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: sigaction failed!\n");
          iVar2 = DAT_0002a334;
        }
LAB_00016c16:
        tcsetattr(*(int *)(iVar2 + 4),2,(termios *)(iVar2 + 0x184));
        ioctl(*(int *)(iVar2 + 4),0x4b45,1);
        close(*(int *)(iVar2 + 4));
        return 0x192fa3aa;
      }
      if (-1 < *direct_config << 0x1c) {
        piVar3 = __errno_location();
        direct_messages_perror(*piVar3,"DirectFB/fbdev/vt: tcsetattr for new values failed!\n");
        iVar5 = DAT_0002a334;
      }
    }
    ioctl(*(int *)(iVar5 + 4),0x4b45,1);
  }
  close(*(int *)(iVar5 + 4));
  return 0x192fa3aa;
}
