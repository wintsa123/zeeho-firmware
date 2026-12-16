// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、strlen、memcpy、strcasecmp、fputs，使用字符串 "help"，并访问全局量 LAB_00011038，根据条件分支处理。
// 名称：FUN_00010fd4
// 地址：0x10fd4
// 组件：dfbscreen
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fd4(void)

{
  int iVar1;
  char *param2;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  char *pcVar7;
  char *__s;
  uint uVar8;
  undefined8 uVar9;
  undefined4 auStack_234 [128];
  char acStack_2c [8];
  char *local_24 [2];

  uVar9 = __gnu_mcount_nc();
  pcVar7 = (char *)((ulonglong)uVar9 >> 0x20);
  puVar2 = (undefined4 *)uVar9;
  sVar3 = strlen(pcVar7);
  iVar1 = -(sVar3 + 8 & 0xfffffff8);
  memcpy(acStack_2c + iVar1,pcVar7,sVar3 + 1);
  iVar4 = strcasecmp(pcVar7,"help");
  if (iVar4 == 0) {
    fputs("\nCheck \'dfbinfo\' for valid values.\n\n",stderr);
LAB_00011038:
    uVar5 = 0;
  }
  else {
    pcVar7 = acStack_2c + iVar1;
    do {
      __s = pcVar7;
      pcVar7 = __s + 1;
    } while (*__s == ',');
    uVar8 = 0;
    while (*__s != '\0') {
      local_24[0] = strchr(__s,0x2c);
      if (local_24[0] == (char *)0x0) {
        pcVar7 = (char *)strlen(__s);
      }
      else {
        *local_24[0] = '\0';
        pcVar7 = local_24[0] + (1 - (int)__s);
      }
      uVar6 = strtoul(__s,local_24,10);
      param2 = local_24[0];
      if ((*local_24[0] != '\0') || ((int)uVar6 < 0)) {
        *(undefined4 *)((int)auStack_234 + iVar1 + 0x200) = puVar2[1];
        fprintf(stderr,"\nInvalid argument (%s) to \'%s\' or \'%s\' specified!\n\n",param2,
                (char *)*puVar2,*(char **)((int)auStack_234 + iVar1 + 0x200));
        goto LAB_00011038;
      }
      uVar8 = uVar8 | 1 << (uVar6 & 0xff);
      pcVar7 = __s + (int)pcVar7;
      do {
        __s = pcVar7;
        pcVar7 = __s + 1;
      } while (*__s == ',');
    }
    uVar5 = 1;
    *(uint *)puVar2[4] = uVar8;
  }
  return uVar5;
}
