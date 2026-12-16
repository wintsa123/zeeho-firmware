// 功能：实现 dfb_vt_shutdown：清理、释放相关资源或注销对象；调用 direct_thread_cancel、direct_thread_join、direct_thread_destroy、write、ioctl，使用字符串 "DirectFB/fbdev/vt: Unable to restore VT mode!…"，并访问全局量 DAT_0002a334，根据条件分支处理。
// 名称：dfb_vt_shutdown
// 地址：0x17240
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 dfb_vt_shutdown(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined2 local_24;

  local_2c = 0x303f5b1b;
  uStack_28 = 0x303b303b;
  local_24 = 99;
  local_34 = 0x3b395b1b;
  uStack_30 = 0x5d3031;
  if (DAT_0002a334 == (int *)0x0) {
    return 0;
  }
  piVar2 = DAT_0002a334 + 0x71;
  *(undefined1 *)(DAT_0002a334 + 0x70) = 0;
  direct_thread_cancel(*piVar2);
  direct_thread_join(DAT_0002a334[0x71]);
  direct_thread_destroy(DAT_0002a334[0x71]);
  piVar2 = DAT_0002a334;
  DAT_0002a334[0x71] = 0;
  if (*(char *)(dfb_config + 0x37) == '\0') {
    if (*(char *)(dfb_config + 0x28) != '\0') goto LAB_00017394;
LAB_000172ba:
    write(piVar2[1],&local_34,8);
    piVar2 = DAT_0002a334;
  }
  else {
    iVar1 = ioctl(piVar2[1],0x5602,piVar2 + 0x4b);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/fbdev/vt: Unable to restore VT mode!!!\n");
      piVar2 = DAT_0002a334;
    }
    sigaction(0x29,(sigaction *)(piVar2 + 5),(sigaction *)0x0);
    sigaction(0x2a,(sigaction *)(piVar2 + 0x28),(sigaction *)0x0);
    direct_thread_cancel(piVar2[0x4d]);
    direct_thread_join(DAT_0002a334[0x4d]);
    direct_thread_destroy(DAT_0002a334[0x4d]);
    piVar2 = DAT_0002a334;
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_0002a334 + 0x4e));
    pthread_cond_destroy((pthread_cond_t *)(piVar2 + 0x54));
    if (*(char *)(dfb_config + 0x28) == '\0') goto LAB_000172ba;
LAB_00017394:
    iVar1 = ioctl(piVar2[1],0x4b3a,0);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/fbdev/vt: KD_TEXT failed!\n");
      piVar2 = DAT_0002a334;
    }
  }
  write(piVar2[1],&local_2c,10);
  piVar2 = DAT_0002a334;
  iVar1 = tcsetattr(DAT_0002a334[1],2,(termios *)(DAT_0002a334 + 0x61));
  if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/fbdev/vt: tcsetattr for original values failed!\n");
    piVar2 = DAT_0002a334;
  }
  iVar1 = ioctl(piVar2[1],0x4b45,1);
  if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/fbdev/vt: K_XLATE failed!\n");
    piVar2 = DAT_0002a334;
  }
  if (*(char *)(dfb_config + 0x20) == '\0') {
    FUN_000165f8(piVar2[2],piVar2[4]);
    iVar1 = close(DAT_0002a334[1]);
    if ((-1 < iVar1) || (*direct_config << 0x1c < 0)) {
      iVar1 = close(*DAT_0002a334);
      goto joined_r0x00017458;
    }
    piVar2 = __errno_location();
    direct_messages_perror
              (*piVar2,"DirectFB/core/vt: Unable to close file descriptor of current VT!\n");
    piVar2 = DAT_0002a334;
  }
  else {
    iVar1 = ioctl(*piVar2,0x5606,piVar2[3]);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/core/vt: VT_ACTIVATE");
      piVar2 = DAT_0002a334;
    }
    iVar1 = ioctl(*piVar2,0x5607,piVar2[3]);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/core/vt: VT_WAITACTIVE");
    }
    usleep(40000);
    FUN_000165f8(DAT_0002a334[2],DAT_0002a334[4]);
    iVar1 = close(DAT_0002a334[1]);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror
                (*piVar2,"DirectFB/core/vt: Unable to close file descriptor of allocated VT!\n");
    }
    piVar2 = DAT_0002a334;
    iVar1 = ioctl(*DAT_0002a334,0x5608,DAT_0002a334[2]);
    if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar2 = __errno_location();
      direct_messages_perror(*piVar2,"DirectFB/core/vt: Unable to disallocate VT!\n");
      piVar2 = DAT_0002a334;
    }
  }
  iVar1 = close(*piVar2);
joined_r0x00017458:
  if ((iVar1 < 0) && (-1 < *direct_config << 0x1c)) {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"DirectFB/core/vt: Unable to close file descriptor of tty0!\n");
  }
  direct_free(DAT_0002a334);
  DAT_0002a334 = (int *)0x0;
  *(undefined4 *)(dfb_fbdev + 0x10) = 0;
  return 0;
}
