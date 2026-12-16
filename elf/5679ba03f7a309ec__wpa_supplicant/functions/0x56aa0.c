// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、memcpy、strdup、malloc、FUN_00053c78，使用字符串 "org.wi-fi.wfds"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056aa0
// 地址：0x56aa0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00056aa0(void *param_1)

{
  byte bVar1;
  char *pcVar2;
  void *__dest;
  int iVar3;
  int *piVar4;
  size_t __size;

  if (((*(int *)((int)param_1 + 0x880) == 0) || (0x37 < *(int *)((int)param_1 + 0x8a8) - 8U)) ||
     (piVar4 = (int *)FUN_000252ba(0x1130), piVar4 == (int *)0x0)) {
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = (int)(piVar4 + 0x200);
    memcpy(piVar4 + 0x200,param_1,0x930);
    if (*(char **)((int)param_1 + 0x854) != (char *)0x0) {
      pcVar2 = strdup(*(char **)((int)param_1 + 0x854));
      piVar4[0x415] = (int)pcVar2;
    }
    if (*(char **)((int)param_1 + 0x858) != (char *)0x0) {
      pcVar2 = strdup(*(char **)((int)param_1 + 0x858));
      piVar4[0x416] = (int)pcVar2;
    }
    if (*(char **)((int)param_1 + 0x85c) != (char *)0x0) {
      pcVar2 = strdup(*(char **)((int)param_1 + 0x85c));
      piVar4[0x417] = (int)pcVar2;
    }
    if (*(char **)((int)param_1 + 0x860) != (char *)0x0) {
      pcVar2 = strdup(*(char **)((int)param_1 + 0x860));
      piVar4[0x418] = (int)pcVar2;
    }
    if (*(char **)((int)param_1 + 0x864) != (char *)0x0) {
      pcVar2 = strdup(*(char **)((int)param_1 + 0x864));
      piVar4[0x419] = (int)pcVar2;
    }
    if (*(int *)((int)param_1 + 0x810) != 0) {
      __size = *(int *)((int)param_1 + 0x80c) << 1;
      __dest = malloc(__size);
      piVar4[0x404] = (int)__dest;
      if (__dest == (void *)0x0) {
        piVar4[0x403] = 0;
      }
      else {
        memcpy(__dest,*(void **)((int)param_1 + 0x810),__size);
      }
    }
    FUN_00053c78(piVar4,"org.wi-fi.wfds",piVar4 + 0x180);
    piVar4[2] = 1;
    piVar4[3] = 3;
    piVar4[4] = -1;
    iVar3 = FUN_000250fc((int)piVar4 + 0x55);
    if (iVar3 < 0) {
      *(undefined1 *)((int)piVar4 + 0x55) = 0;
    }
    *(byte *)((int)piVar4 + 0x55) = *(byte *)((int)piVar4 + 0x55) & 1;
    if (*(int *)((int)param_1 + 0x8e4) != 0) {
      *(byte *)(piVar4 + 0x127) = *(byte *)(piVar4 + 0x127) | 1;
    }
    bVar1 = *(byte *)(piVar4 + 0x127);
    *(byte *)(piVar4 + 0x127) = bVar1 | 0x20;
    if (*(int *)((int)param_1 + 0x87c) != 0) {
      *(byte *)(piVar4 + 0x127) = bVar1 | 0x24;
    }
    *(byte *)(piVar4 + 0x127) = *(byte *)(piVar4 + 0x127) | 2;
    piVar4[5] = (int)(piVar4 + 5);
    piVar4[6] = (int)(piVar4 + 5);
    *(undefined2 *)(piVar4 + 0x17a) = 0x1464;
    piVar4[0x11] = 0;
    FUN_00054846(piVar4,"initialized");
    FUN_000595b4(piVar4,"channels",*piVar4 + 0xc);
    FUN_000595b4(piVar4,"cli_channels",*piVar4 + 0x40c);
  }
  return piVar4;
}
