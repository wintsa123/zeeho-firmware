// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、strchr、strlen、malloc、FUN_00032c2a，使用字符串 "ifname="，并访问全局量 LAB_0003e834_1，根据条件分支处理。
// 名称：FUN_0003e924
// 地址：0x3e924
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003e924(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  void *__ptr;
  char *pcVar3;
  ushort uVar4;
  int iVar5;
  uint __size;
  char *__s;

  iVar1 = strncmp(param_2,"ifname=",7);
  if (iVar1 == 0) {
    __s = param_2 + 7;
    pcVar3 = strchr(__s,0x20);
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    param_2 = pcVar3 + 1;
    *pcVar3 = '\0';
  }
  else {
    __s = *(char **)(param_1 + 8);
  }
  sVar2 = strlen(param_2);
  if (((int)(sVar2 << 0x1f) < 0) || (sVar2 < 0x1c)) {
    return -1;
  }
  __size = sVar2 >> 1;
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    return -1;
  }
  iVar1 = FUN_00032c2a(param_2,__ptr,__size);
  if (-1 < iVar1) {
    uVar4 = *(ushort *)((int)__ptr + 0xc) << 8 | *(ushort *)((int)__ptr + 0xc) >> 8;
    iVar1 = FUN_00058300(__s,param_1 + 0x11,uVar4,&LAB_0003e834_1,param_1,1);
    if (iVar1 != 0) {
      iVar5 = FUN_00058266(iVar1,__ptr,uVar4,__ptr,__size);
      FUN_000338a0(*(undefined4 *)(param_1 + 0x528),2,"test data: TX frame res=%d",iVar5);
      FUN_00058578(iVar1);
      goto LAB_0003e96a;
    }
  }
  iVar5 = -1;
LAB_0003e96a:
  free(__ptr);
  return iVar5 >> 0x1f;
}
