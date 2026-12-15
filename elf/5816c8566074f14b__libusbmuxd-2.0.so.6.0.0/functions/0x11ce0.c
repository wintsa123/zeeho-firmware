// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、strncmp、FUN_0001492c、strrchr、strtol，使用字符串 "USBMUXD_SOCKET_ADDRESS"，并访问全局量 LAB_00011d52，根据条件分支处理。
// 名称：FUN_00011ce0
// 地址：0x11ce0
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00011ce0(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *__s;
  undefined4 uVar5;
  char *local_1c;

  pcVar1 = getenv("USBMUXD_SOCKET_ADDRESS");
  if (pcVar1 == (char *)0x0) goto LAB_00011d52;
  iVar2 = strncmp(pcVar1,"UNIX:",5);
  if (iVar2 == 0) {
    if (pcVar1[5] != '\0') {
      uVar5 = FUN_0001492c(pcVar1 + 5);
      return uVar5;
    }
    goto LAB_00011d52;
  }
  pcVar3 = strrchr(pcVar1,0x3a);
  if (pcVar3 == (char *)0x0) goto LAB_00011d52;
  local_1c = (char *)0x0;
  uVar4 = strtol(pcVar3 + 1,&local_1c,10);
  if (((local_1c == (char *)0x0) || (*local_1c != '\0')) || (0xfffe < uVar4 - 1)) goto LAB_00011d52;
  if (*pcVar1 == '[') {
    __s = strdup(pcVar1 + 1);
    __s[(int)(pcVar3 + (-1 - (int)pcVar1))] = '\0';
    pcVar1 = strrchr(__s,0x5d);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
LAB_00011d48:
    if (*__s != '\0') {
      uVar5 = FUN_00014ff0(__s,uVar4 & 0xffff);
      DAT_0002719c = 0;
      free(__s);
      return uVar5;
    }
  }
  else {
    __s = strdup(pcVar1);
    __s[(int)pcVar3 - (int)pcVar1] = '\0';
    if (__s != (char *)0x0) goto LAB_00011d48;
  }
  free(__s);
LAB_00011d52:
  uVar5 = FUN_0001492c("/var/run/usbmuxd");
  return uVar5;
}
