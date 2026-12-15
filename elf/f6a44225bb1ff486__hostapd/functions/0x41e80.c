// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recvfrom、__errno_location、strerror、malloc、strcmp，使用字符串 "recvfrom(ctrl_iface): %s"，根据条件分支处理。
// 名称：FUN_00041e80
// 地址：0x41e80
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00041e80(int param_1,undefined4 param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  void *__buf;
  int iVar5;
  size_t __n;
  char *pcVar6;
  socklen_t local_10ac;
  sockaddr asStack_10a8 [8];
  char acStack_1028 [4100];

  local_10ac = 0x80;
  sVar1 = recvfrom(param_1,acStack_1028,0xfff,0,asStack_10a8,&local_10ac);
  if (sVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar6 = "recvfrom(ctrl_iface): %s";
    uVar4 = 5;
  }
  else {
    acStack_1028[sVar1] = '\0';
    __buf = malloc(0x1000);
    if (__buf != (void *)0x0) {
      iVar5 = strcmp(acStack_1028,"PING");
      uVar4 = 0;
      if (iVar5 != 0) {
        uVar4 = 2;
      }
      FUN_00033848(uVar4,"RX ctrl_iface",acStack_1028,sVar1);
      __n = FUN_0003fb58(param_2,acStack_1028,__buf,asStack_10a8,local_10ac);
      sVar1 = sendto(param_1,__buf,__n,0,asStack_10a8,local_10ac);
      if (sVar1 < 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        FUN_000337a0(2,"CTRL: sendto failed: %s",pcVar3);
      }
      free(__buf);
      return;
    }
    sVar1 = sendto(param_1,"FAIL\n",5,0,asStack_10a8,local_10ac);
    if (-1 < sVar1) {
      return;
    }
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar6 = "CTRL: sendto failed: %s";
    uVar4 = 2;
  }
  FUN_000337a0(uVar4,pcVar6,pcVar3);
  return;
}
