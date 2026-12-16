// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001a2f0、FUN_0001a2fc、strlen、FUN_00014058、malloc，操作全局量 DAT_000d2a20、LAB_0001e7f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e7bc
// 地址：0x1e7bc
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e7bc(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  char *pcVar5;
  uint __n;
  bool bVar6;

  bVar1 = param_2 < 4;
  bVar6 = param_1 == 0;
  DAT_000d2a20 = (char *)0x0;
  if (!bVar6 && !bVar1) {
    do {
      while( true ) {
        iVar2 = FUN_0001a2f0(param_1);
        uVar3 = FUN_0001a2f0(param_1 + 2);
        if (param_2 - 4 < uVar3) {
          return 0;
        }
        if (iVar2 == 0x7075) break;
LAB_0001e7f6:
        param_2 = param_2 + (-4 - uVar3);
        param_1 = param_1 + uVar3 + 4;
        if (param_2 < 4) {
          return 0;
        }
      }
      DAT_000d2a18 = (uint)*(byte *)(param_1 + 4);
      __n = uVar3 - 5 & 0xffff;
      if (1 < DAT_000d2a18) {
        DAT_000c18b0._0_1_ = '\n';
        DAT_000c18b0._1_1_ = 'w';
        DAT_000c18b0._2_1_ = 'a';
        DAT_000c18b0._3_1_ = 'r';
        DAT_000c18b4._0_1_ = 'n';
        DAT_000c18b4._1_1_ = 'i';
        DAT_000c18b4._2_1_ = 'n';
        DAT_000c18b4._3_1_ = 'g';
        DAT_000c18b8._0_1_ = ':';
        DAT_000c18b8._1_1_ = ' ';
        DAT_000c18b8._2_1_ = ' ';
        DAT_000c18b8._3_1_ = 'U';
        DAT_000c18bc._0_1_ = 'n';
        DAT_000c18bc._1_1_ = 'i';
        DAT_000c18bc._2_1_ = 'c';
        DAT_000c18bc._3_1_ = 'o';
        DAT_000c18c0._0_1_ = 'd';
        DAT_000c18c0._1_1_ = 'e';
        DAT_000c18c0._2_1_ = ' ';
        DAT_000c18c0._3_1_ = 'P';
        DAT_000c18c4._0_1_ = 'a';
        DAT_000c18c4._1_1_ = 't';
        DAT_000c18c4._2_1_ = 'h';
        DAT_000c18c4._3_1_ = ' ';
        DAT_000c18c8._0_1_ = 'v';
        DAT_000c18c8._1_1_ = 'e';
        DAT_000c18c8._2_1_ = 'r';
        DAT_000c18c8._3_1_ = 's';
        DAT_000c18cc._0_1_ = 'i';
        DAT_000c18cc._1_1_ = 'o';
        DAT_000c18cc._2_1_ = 'n';
        DAT_000c18cc._3_1_ = ' ';
        DAT_000c18d0._0_1_ = '>';
        DAT_000c18d0._1_1_ = ' ';
        DAT_000c18d0._2_1_ = '1';
        DAT_000c18d0._3_1_ = '\n';
        DAT_000c18d4 = DAT_000c18d4 & 0xffffff00;
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x24,0x401);
        return 2;
      }
      DAT_000d2a1c = FUN_0001a2fc(param_1 + 5);
      pcVar5 = DAT_000d2a04;
      sVar4 = strlen(DAT_000d2a04);
      iVar2 = FUN_00014058(0,pcVar5,sVar4);
      if (DAT_000d2a1c != iVar2) {
        DAT_000c18b0._0_1_ = '\n';
        DAT_000c18b0._1_1_ = 'w';
        DAT_000c18b0._2_1_ = 'a';
        DAT_000c18b0._3_1_ = 'r';
        DAT_000c18b4._0_1_ = 'n';
        DAT_000c18b4._1_1_ = 'i';
        DAT_000c18b4._2_1_ = 'n';
        DAT_000c18b4._3_1_ = 'g';
        DAT_000c18b8._0_1_ = ':';
        DAT_000c18b8._1_1_ = ' ';
        DAT_000c18b8._2_1_ = ' ';
        DAT_000c18b8._3_1_ = 'U';
        DAT_000c18bc._0_1_ = 'n';
        DAT_000c18bc._1_1_ = 'i';
        DAT_000c18bc._2_1_ = 'c';
        DAT_000c18bc._3_1_ = 'o';
        DAT_000c18c0._0_1_ = 'd';
        DAT_000c18c0._1_1_ = 'e';
        DAT_000c18c0._2_1_ = ' ';
        DAT_000c18c0._3_1_ = 'P';
        DAT_000c18c4._0_1_ = 'a';
        DAT_000c18c4._1_1_ = 't';
        DAT_000c18c4._2_1_ = 'h';
        DAT_000c18c4._3_1_ = ' ';
        DAT_000c18c8._0_1_ = 'c';
        DAT_000c18c8._1_1_ = 'h';
        DAT_000c18c8._2_1_ = 'e';
        DAT_000c18c8._3_1_ = 'c';
        DAT_000c18cc._0_1_ = 'k';
        DAT_000c18cc._1_1_ = 's';
        DAT_000c18cc._2_1_ = 'u';
        DAT_000c18cc._3_1_ = 'm';
        DAT_000c18d0._0_1_ = ' ';
        DAT_000c18d0._1_1_ = 'i';
        DAT_000c18d0._2_1_ = 'n';
        DAT_000c18d0._3_1_ = 'v';
        DAT_000c18d4._0_1_ = 'a';
        DAT_000c18d4._1_1_ = 'l';
        DAT_000c18d4._2_1_ = 'i';
        DAT_000c18d4._3_1_ = 'd';
        DAT_000c18d8._0_2_ = 10;
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x29,0x401);
        return 2;
      }
      pcVar5 = malloc(__n + 1);
      if (pcVar5 == (char *)0x0) {
        DAT_000d2a20 = pcVar5;
        return 2;
      }
      DAT_000d2a20 = pcVar5;
      if (__n != 0) {
        strncpy(pcVar5,(char *)(param_1 + 9),__n);
        pcVar5[__n] = bVar6 || bVar1;
        goto LAB_0001e7f6;
      }
      param_2 = param_2 + (-4 - uVar3);
      param_1 = param_1 + uVar3 + 4;
      *pcVar5 = '\0';
    } while (3 < param_2);
  }
  return 0;
}
