// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002053c、FUN_00020458、hexdump_ascii、fprintf、fputs，使用字符串 "%s - hexdump_ascii(len=%lu): [REMOVED] "，并访问全局量 DAT_00172454，根据条件分支处理。
// 名称：FUN_000206ac
// 地址：0x206ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000206ac(int param_1,char *param_2,byte *param_3,ulong param_4,int param_5)

{
  ushort **ppuVar1;
  uint uVar2;
  char *pcVar3;
  ulong param2;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *local_34;

  if ((DAT_00172454 != 0) && (DAT_001718ec <= param_1)) {
    FUN_0002053c();
  }
  FUN_00020458();
  pbVar4 = param_3;
  if (DAT_00172450 != (FILE *)0x0) {
    if (param_5 == 0) {
      pcVar3 = "%s - hexdump_ascii(len=%lu): [REMOVED]\n";
    }
    else {
      if (param_3 != (byte *)0x0) {
        fprintf(DAT_00172450,"%s - hexdump_ascii(len=%lu):\n",param_2,param_4);
        for (; param2 = 0, param_4 != 0; param_4 = param_4 - uVar6) {
          uVar6 = param_4;
          if (0xf < param_4) {
            uVar6 = 0x10;
          }
          fputs("    ",DAT_00172450);
          pbVar5 = pbVar4;
          do {
            pbVar7 = pbVar5 + 1;
            fprintf(DAT_00172450," %02x",(uint)*pbVar5);
            pbVar5 = pbVar7;
          } while (pbVar4 + uVar6 != pbVar7);
          for (uVar2 = uVar6; uVar2 != 0x10; uVar2 = uVar2 + 1) {
            fputs("   ",DAT_00172450);
          }
          fputs("   ",DAT_00172450);
          ppuVar1 = __ctype_b_loc();
          local_34 = pbVar4;
          do {
            pbVar5 = local_34 + 1;
            uVar2 = (uint)*local_34;
            if (-1 < (int)((uint)(*ppuVar1)[uVar2] << 0x11)) {
              uVar2 = 0x5f;
            }
            fputc(uVar2,DAT_00172450);
            local_34 = pbVar5;
          } while (pbVar4 + uVar6 != pbVar5);
          for (uVar2 = uVar6; uVar2 != 0x10; uVar2 = uVar2 + 1) {
            fputc(0x20,DAT_00172450);
          }
          pbVar4 = pbVar4 + uVar6;
          fputc(10,DAT_00172450);
        }
        goto LAB_00020716;
      }
      pcVar3 = "%s - hexdump_ascii(len=%lu): [NULL]\n";
    }
    fprintf(DAT_00172450,pcVar3,param_2,param_4);
  }
  param2 = param_4;
LAB_00020716:
  if ((DAT_00172454 != 0) || (DAT_00172450 != (FILE *)0x0)) {
    return;
  }
  if (param_5 == 0) {
    pcVar3 = "%s - hexdump_ascii(len=%lu): [REMOVED]\n";
  }
  else {
    if (param_3 != (byte *)0x0) {
      printf("%s - hexdump_ascii(len=%lu):\n",param_2,param2);
      for (; param2 != 0; param2 = param2 - uVar6) {
        uVar6 = param2;
        if (0xf < param2) {
          uVar6 = 0x10;
        }
        printf("    ");
        pbVar7 = pbVar4 + uVar6;
        pbVar5 = pbVar4;
        do {
          pbVar8 = pbVar5 + 1;
          printf(" %02x",(uint)*pbVar5);
          pbVar5 = pbVar8;
        } while (pbVar7 != pbVar8);
        for (uVar2 = uVar6; uVar2 != 0x10; uVar2 = uVar2 + 1) {
          printf("   ");
        }
        printf("   ");
        ppuVar1 = __ctype_b_loc();
        do {
          pbVar5 = pbVar4 + 1;
          uVar2 = (uint)*pbVar4;
          if (-1 < (int)((uint)(*ppuVar1)[uVar2] << 0x11)) {
            uVar2 = 0x5f;
          }
          putchar(uVar2);
          pbVar4 = pbVar5;
        } while (pbVar7 != pbVar5);
        for (uVar2 = uVar6; uVar2 != 0x10; uVar2 = uVar2 + 1) {
          putchar(0x20);
        }
        putchar(10);
        pbVar4 = pbVar7;
      }
      return;
    }
    pcVar3 = "%s - hexdump_ascii(len=%lu): [NULL]\n";
  }
  printf(pcVar3);
  return;
}
