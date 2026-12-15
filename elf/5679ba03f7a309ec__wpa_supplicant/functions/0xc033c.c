// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00025c7c、recvfrom、__errno_location、strerror，使用字符串 "CTRL_IFACE - %s - wait for monitor to attach"，并访问全局量 LAB_000c035c，根据条件分支处理。
// 名称：FUN_000c033c
// 地址：0xc033c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c033c(int *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  socklen_t local_1ac;
  sockaddr asStack_1a8 [8];
  char acStack_128 [260];

  local_1ac = 0x80;
  if (param_1[1] != -1) {
LAB_000c035c:
    FUN_000204c8(2,"CTRL_IFACE - %s - wait for monitor to attach",*param_1 + 0x50);
    FUN_00025c7c(param_1[1]);
    sVar1 = recvfrom(param_1[1],acStack_128,0xff,0,asStack_1a8,&local_1ac);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar6 = "recvfrom(ctrl_iface): %s";
      uVar4 = 5;
      goto LAB_000c0396;
    }
    acStack_128[sVar1] = '\0';
    iVar5 = strcmp(acStack_128,"ATTACH");
    if ((iVar5 != 0) || (iVar5 = FUN_000b438c(param_1 + 2,asStack_1a8,local_1ac,0), iVar5 != 0))
    goto LAB_000c03f2;
    sVar1 = sendto(param_1[1],&DAT_00143a0c,3,0,asStack_1a8,local_1ac);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_000204c8(2,"ctrl_iface sendto failed: %s",pcVar3);
    }
  }
  return;
LAB_000c03f2:
  sVar1 = sendto(param_1[1],"FAIL\n",5,0,asStack_1a8,local_1ac);
  if (sVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar6 = "ctrl_iface sendto failed: %s";
    uVar4 = 2;
LAB_000c0396:
    FUN_000204c8(uVar4,pcVar6,pcVar3);
  }
  goto LAB_000c035c;
}
