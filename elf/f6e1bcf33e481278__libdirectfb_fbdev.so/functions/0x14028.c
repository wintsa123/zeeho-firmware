// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、direct_try_open、direct_messages_error、fcntl、__errno_location，使用字符串 "FRAMEBUFFER"，并访问全局量 LAB_00014050，根据条件分支处理。
// 名称：FUN_00014028
// 地址：0x14028
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014028(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;

  iVar3 = dfb_fbdev;
  if (*(char **)(dfb_config + 0x38) == (char *)0x0) {
    pcVar5 = getenv("FRAMEBUFFER");
    if ((pcVar5 == (char *)0x0) || (pcVar5 = getenv("FRAMEBUFFER"), *pcVar5 == '\0')) {
      iVar3 = dfb_fbdev;
      uVar4 = direct_try_open("/dev/fb0","/dev/fb/0",2,1);
      iVar1 = dfb_fbdev;
      *(undefined4 *)(iVar3 + 0xc) = uVar4;
      iVar3 = *(int *)(iVar1 + 0xc);
      if (iVar3 < 0) {
        if ((-1 < *direct_config << 0x1c) &&
           (direct_messages_error("DirectFB/FBDev: Error opening framebuffer device!\n"),
           -1 < *direct_config << 0x1c)) {
          direct_messages_error
                    (
                    "DirectFB/FBDev: Use \'fbdev\' option or set FRAMEBUFFER environment variable.\n"
                    );
        }
        return 0x192fa3aa;
      }
LAB_00014050:
      iVar3 = fcntl(iVar3,2,1);
      if (iVar3 < 0) {
        if (*direct_config << 0x1c < 0) {
          uVar4 = 0x192fa3a9;
        }
        else {
          piVar6 = __errno_location();
          direct_messages_perror(*piVar6,"Fusion/Init: Setting FD_CLOEXEC flag failed!\n");
          uVar4 = 0x192fa3a9;
        }
      }
      else {
        uVar4 = 0;
        *(undefined4 *)(dfb_config + 0x3c) = *(undefined4 *)(dfb_fbdev + 0xc);
      }
      return uVar4;
    }
    pcVar5 = getenv("FRAMEBUFFER");
    iVar3 = dfb_fbdev;
    iVar2 = open(pcVar5,2);
    iVar1 = dfb_fbdev;
    *(int *)(iVar3 + 0xc) = iVar2;
    iVar3 = *(int *)(iVar1 + 0xc);
    if (-1 < iVar3) goto LAB_00014050;
    if (-1 < *direct_config << 0x1c) {
      piVar6 = __errno_location();
      iVar3 = *piVar6;
      pcVar5 = getenv("FRAMEBUFFER");
      direct_messages_perror(iVar3,"DirectFB/FBDev: Error opening \'%s\'!\n",pcVar5);
      goto LAB_000123a0;
    }
  }
  else {
    iVar2 = open(*(char **)(dfb_config + 0x38),2);
    iVar1 = dfb_fbdev;
    *(int *)(iVar3 + 0xc) = iVar2;
    iVar3 = *(int *)(iVar1 + 0xc);
    if (-1 < iVar3) goto LAB_00014050;
    if (-1 < *direct_config << 0x1c) {
      piVar6 = __errno_location();
      direct_messages_perror
                (*piVar6,"DirectFB/FBDev: Error opening \'%s\'!\n",
                 *(undefined4 *)(dfb_config + 0x38));
      goto LAB_000123a0;
    }
  }
  piVar6 = __errno_location();
LAB_000123a0:
  uVar4 = errno2result(*piVar6);
  return uVar4;
}
