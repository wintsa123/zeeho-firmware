// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、__isoc99_sscanf、strlen，使用字符串 "offset:"，并访问全局量 DAT_000dfb78，根据条件分支处理。
// 名称：FUN_0004e418
// 地址：0x4e418
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e418(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  char *pcVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];

  pcVar1 = *(char **)(param_1 + 4);
  if (((*pcVar1 == -0x11) && (pcVar1[1] == -0x45)) && (pcVar1[2] == -0x41)) {
    pcVar5 = pcVar1 + 3;
    iVar8 = 3;
  }
  else {
    iVar8 = 0;
    pcVar5 = pcVar1;
  }
  cVar6 = *pcVar5;
  if (cVar6 == '\n' || cVar6 == '\r') {
    pcVar5 = pcVar1 + iVar8;
    do {
      pcVar5 = pcVar5 + 1;
      cVar6 = *pcVar5;
      iVar8 = iVar8 + 1;
    } while (cVar6 == '\r' || cVar6 == '\n');
  }
  if (cVar6 == '[') {
    iVar8 = iVar8 + 1;
    iVar3 = memcmp(pcVar1 + iVar8,"offset:",7);
    if (iVar3 != 0) {
      iVar3 = __isoc99_sscanf(pcVar1 + iVar8,"%lld:%llu.%llu]",auStack_38,auStack_30,auStack_28);
      if (iVar3 == 3) {
        return 0x32;
      }
      piVar7 = &DAT_000dfb78;
      pcVar1 = "ti";
      iVar3 = *(int *)(param_1 + 4);
      while ((__n = strlen(pcVar1), *(char *)(iVar3 + iVar8 + __n) != ':' ||
             (iVar4 = memcmp((void *)(iVar8 + iVar3),pcVar1,__n), iVar4 != 0))) {
        piVar7 = piVar7 + 2;
        pcVar1 = (char *)*piVar7;
        if (pcVar1 == (char *)0x0) {
          return 5;
        }
      }
    }
    uVar2 = 0x28;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
