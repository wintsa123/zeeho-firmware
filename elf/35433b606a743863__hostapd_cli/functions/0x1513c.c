// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00015114、hexdump_ascii、printf、__ctype_b_loc、putchar，使用字符串 "%s - hexdump_ascii(len=%lu): [REMOVED] "，并访问全局量 DAT_0002a174，根据条件分支处理。
// 名称：FUN_0001513c
// 地址：0x1513c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_0001513c(int param_1,char *param_2,byte *param_3,ulong param_4,int param_5)

{
  char *__format;
  ushort **ppuVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;

  if ((param_1 < DAT_0002a174) || (FUN_00015114(), DAT_0002a298 != 0)) {
    return;
  }
  if (param_5 == 0) {
    __format = "%s - hexdump_ascii(len=%lu): [REMOVED]\n";
  }
  else {
    if (param_3 != (byte *)0x0) {
      printf("%s - hexdump_ascii(len=%lu):\n",param_2,param_4);
      for (; param_4 != 0; param_4 = param_4 - uVar4) {
        uVar4 = param_4;
        if (0xf < param_4) {
          uVar4 = 0x10;
        }
        printf("    ");
        pbVar5 = param_3 + uVar4;
        pbVar3 = param_3;
        do {
          pbVar6 = pbVar3 + 1;
          printf(" %02x",(uint)*pbVar3);
          pbVar3 = pbVar6;
        } while (pbVar5 != pbVar6);
        for (uVar2 = uVar4; uVar2 != 0x10; uVar2 = uVar2 + 1) {
          printf("   ");
        }
        printf("   ");
        ppuVar1 = __ctype_b_loc();
        do {
          pbVar3 = param_3 + 1;
          uVar2 = (uint)*param_3;
          if (-1 < (int)((uint)(*ppuVar1)[uVar2] << 0x11)) {
            uVar2 = 0x5f;
          }
          putchar(uVar2);
          param_3 = pbVar3;
        } while (pbVar5 != pbVar3);
        for (uVar2 = uVar4; uVar2 != 0x10; uVar2 = uVar2 + 1) {
          putchar(0x20);
        }
        putchar(10);
        param_3 = pbVar5;
      }
      return;
    }
    __format = "%s - hexdump_ascii(len=%lu): [NULL]\n";
  }
  printf(__format,param_2,param_4,param_4);
  return;
}
