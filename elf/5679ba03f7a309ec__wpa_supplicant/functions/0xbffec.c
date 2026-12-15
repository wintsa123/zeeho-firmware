// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、recvfrom、__errno_location、strerror、FUN_000204c8，使用字符串 "recvfrom(ctrl_iface): %s"，并访问全局量 LAB_000c003a，根据条件分支处理。
// 名称：FUN_000bffec
// 地址：0xbffec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bffec(int param_1,undefined4 param_2,int param_3)

{
  char *__s1;
  size_t __n;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  ssize_t sVar4;
  char *__ptr;
  socklen_t local_a8;
  size_t local_a4;
  sockaddr asStack_a0 [8];

  local_a8 = 0x80;
  __s1 = malloc(0x2001);
  if (__s1 == (char *)0x0) {
    return;
  }
  __n = recvfrom(param_1,__s1,0x2001,0,asStack_a0,&local_a8);
  if ((int)__n < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    FUN_000204c8(5,"recvfrom(ctrl_iface): %s",pcVar2);
    goto LAB_000c003a;
  }
  if (0x2000 < (int)__n) {
    FUN_000204c8(5,"recvform(ctrl_iface): input truncated");
    goto LAB_000c003a;
  }
  __s1[__n] = '\0';
  iVar3 = strcmp(__s1,"ATTACH");
  if (iVar3 == 0) {
    iVar3 = FUN_000b438c(param_3 + 8,asStack_a0,local_a8,0);
LAB_000c0078:
    if (iVar3 == 0) {
      local_a4 = 2;
    }
    else {
      local_a4 = 1;
    }
LAB_000c007e:
    if (local_a4 == 1) {
      pcVar2 = "FAIL\n";
      local_a4 = 5;
      __ptr = (char *)0x0;
      goto LAB_000c008c;
    }
    if (local_a4 == 2) {
      pcVar2 = "OK\n";
      local_a4 = 3;
      __ptr = (char *)0x0;
      goto LAB_000c008c;
    }
    __ptr = (char *)0x0;
  }
  else {
    iVar3 = strcmp(__s1,"DETACH");
    if (iVar3 == 0) {
      iVar3 = FUN_000b4428(param_3 + 8,asStack_a0,local_a8);
      goto LAB_000c0078;
    }
    pcVar2 = (char *)FUN_000be9e4(param_2,__s1,&local_a4);
    memset(__s1,0,__n);
    if (pcVar2 == (char *)0x0) goto LAB_000c007e;
    __ptr = pcVar2;
LAB_000c008c:
    FUN_000bf4b6("global_ctrl_sock-sendto",param_1,pcVar2,local_a4);
    sVar4 = sendto(param_1,pcVar2,local_a4,0,asStack_a0,local_a8);
    if (sVar4 < 0) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      FUN_000204c8(2,"ctrl_iface sendto failed: %s",pcVar2);
    }
  }
  free(__ptr);
LAB_000c003a:
  free(__s1);
  return;
}
