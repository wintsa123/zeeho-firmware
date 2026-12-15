// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、free、strdup、open、FUN_000204c8，使用字符串 "%s: Failed to open output file descriptor, us…"，并访问全局量 DAT_0017245c，根据条件分支处理。
// 名称：FUN_00020908
// 地址：0x20908
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00020908(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;

  pcVar5 = DAT_0017245c;
  uVar2 = 0;
  if (param_1 != (char *)0x0) {
    if ((DAT_0017245c == (char *)0x0) || (iVar1 = strcmp(DAT_0017245c,param_1), iVar1 != 0)) {
      free(pcVar5);
      DAT_0017245c = strdup(param_1);
    }
    iVar1 = open(param_1,0x441,0x1a0);
    if (iVar1 < 0) {
      FUN_000204c8(5,"%s: Failed to open output file descriptor, using standard output",
                   "wpa_debug_open_file");
    }
    else {
      iVar3 = fcntl(iVar1,2,1);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        FUN_000204c8(2,"%s: Failed to set FD_CLOEXEC - continue without: %s","wpa_debug_open_file",
                     pcVar5);
      }
      DAT_00172450 = fdopen(iVar1,"a");
      if (DAT_00172450 != (FILE *)0x0) {
        setvbuf(DAT_00172450,(char *)0x0,1,0);
        return 0;
      }
      FUN_000204c8(5,"wpa_debug_open_file: Failed to open output file, using standard output");
      close(iVar1);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
