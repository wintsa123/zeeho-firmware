// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ce00、strrchr、malloc、strncpy、opendir，操作全局量 DAT_000d3b3c、DAT_000d2b2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023158
// 地址：0x23158
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00023158(char *param_1)

{
  int iVar1;
  dirent *pdVar2;
  char *pcVar3;
  undefined *puVar4;
  size_t __n;

  if (DAT_000d3b3c == (dirent *)0x0) {
    DAT_000d3b3c = (dirent *)0x1;
    iVar1 = FUN_0001ce00();
    if (iVar1 != 0) {
      pcVar3 = strrchr(param_1,0x2f);
      if (pcVar3 == (char *)0x0) {
        DAT_000d2b2c = ".";
        pcVar3 = ".";
        _DAT_000d3b34 = 0x100000000;
        DAT_000d2b28 = param_1;
      }
      else {
        DAT_000d2b28 = pcVar3 + 1;
        __n = (int)DAT_000d2b28 - (int)param_1;
        DAT_000d3b38 = __n;
        pcVar3 = malloc(__n + 1);
        DAT_000d2b2c = pcVar3;
        if (pcVar3 == (char *)0x0) {
          DAT_000c18b0._0_1_ = 'w';
          DAT_000c18b0._1_1_ = 'a';
          DAT_000c18b0._2_1_ = 'r';
          DAT_000c18b0._3_1_ = 'n';
          DAT_000c18b4._0_1_ = 'i';
          DAT_000c18b4._1_1_ = 'n';
          DAT_000c18b4._2_1_ = 'g';
          DAT_000c18b4._3_1_ = ':';
          DAT_000c18b8._0_1_ = ' ';
          DAT_000c18b8._1_1_ = ' ';
          DAT_000c18b8._2_1_ = 'c';
          DAT_000c18b8._3_1_ = 'a';
          DAT_000c18bc._0_1_ = 'n';
          DAT_000c18bc._1_1_ = 'n';
          DAT_000c18bc._2_1_ = 'o';
          DAT_000c18bc._3_1_ = 't';
          DAT_000c18c0._0_1_ = ' ';
          DAT_000c18c0._1_1_ = 'a';
          DAT_000c18c0._2_1_ = 'l';
          DAT_000c18c0._3_1_ = 'l';
          DAT_000c18c4._0_1_ = 'o';
          DAT_000c18c4._1_1_ = 'c';
          DAT_000c18c4._2_1_ = 'a';
          DAT_000c18c4._3_1_ = 't';
          DAT_000c18c8._0_1_ = 'e';
          DAT_000c18c8._1_1_ = ' ';
          DAT_000c18c8._2_1_ = 'w';
          DAT_000c18c8._3_1_ = 'i';
          DAT_000c18cc._0_1_ = 'l';
          DAT_000c18cc._1_1_ = 'd';
          DAT_000c18cc._2_1_ = 'c';
          DAT_000c18cc._3_1_ = 'a';
          DAT_000c18d0._0_1_ = 'r';
          DAT_000c18d0._1_1_ = 'd';
          DAT_000c18d0._2_1_ = ' ';
          DAT_000c18d0._3_1_ = 'b';
          DAT_000c18d4._0_1_ = 'u';
          DAT_000c18d4._1_1_ = 'f';
          DAT_000c18d4._2_1_ = 'f';
          DAT_000c18d4._3_1_ = 'e';
          DAT_000c18d8._0_1_ = 'r';
          DAT_000c18d8._1_1_ = 's';
          DAT_000c18d8._2_1_ = '\n';
          DAT_000c18d8._3_1_ = '\0';
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x2b,0x201);
          strncpy(&DAT_000d2b30,param_1,0x1000);
          DAT_000d3b2f = 0;
          return &DAT_000d2b30;
        }
        strncpy(pcVar3,param_1,__n);
        pcVar3[__n] = '\0';
        _DAT_000d3b34 = CONCAT44(DAT_000d3b38,1);
      }
      DAT_000d3b40 = (dirent *)opendir(pcVar3);
      if (DAT_000d3b40 != (dirent *)0x0) {
        pdVar2 = readdir((DIR *)DAT_000d3b40);
        while (pdVar2 != (dirent *)0x0) {
          if ((pdVar2->d_name[0] != '.') || (*DAT_000d2b28 == '.')) {
            pcVar3 = pdVar2->d_name;
            iVar1 = FUN_0001cde8(pcVar3,DAT_000d2b28,0);
            if (((iVar1 != 0) && ((pdVar2->d_name[0] != '.' || (pdVar2->d_name[1] != '\0')))) &&
               ((pdVar2->d_name[0] != '.' ||
                ((pdVar2->d_name[1] != '.' || (pdVar2->d_name[2] != '\0')))))) {
              if (DAT_000d3b34 == 0) {
                strcpy(&DAT_000d2b30,pcVar3);
                return &DAT_000d2b30;
              }
              strcpy(&DAT_000d2b30,DAT_000d2b2c);
              strcpy(&DAT_000d2b30 + DAT_000d3b38,pcVar3);
              return &DAT_000d2b30;
            }
          }
          pdVar2 = readdir((DIR *)DAT_000d3b40);
        }
        closedir((DIR *)DAT_000d3b40);
        DAT_000d3b40 = (dirent *)0x0;
      }
      strncpy(&DAT_000d2b30,param_1,0x1000);
      DAT_000d3b2f = 0;
      return &DAT_000d2b30;
    }
    puVar4 = &DAT_000d2b30;
    strncpy(&DAT_000d2b30,param_1,0x1000);
    DAT_000d3b2f = 0;
    _DAT_000d3b34 = _DAT_000d3b34 & 0xffffffff00000000;
    DAT_000d3b40 = (dirent *)0x0;
  }
  else {
    if (DAT_000d3b40 == (dirent *)0x0) {
      DAT_000d3b3c = DAT_000d3b40;
      if (DAT_000d3b34 != 0) {
        free(DAT_000d2b2c);
        return (undefined *)0x0;
      }
    }
    else {
      while (pdVar2 = readdir((DIR *)DAT_000d3b40), pdVar2 != (dirent *)0x0) {
        if ((pdVar2->d_name[0] != '.') || (*DAT_000d2b28 == '.')) {
          pcVar3 = pdVar2->d_name;
          iVar1 = FUN_0001cde8(pcVar3,DAT_000d2b28,0);
          if (iVar1 != 0) {
            if (DAT_000d3b34 == 0) {
              strcpy(&DAT_000d2b30,pcVar3);
              return &DAT_000d2b30;
            }
            strcpy(&DAT_000d2b30 + DAT_000d3b38,pcVar3);
            return &DAT_000d2b30;
          }
        }
      }
      closedir((DIR *)DAT_000d3b40);
      DAT_000d3b40 = (dirent *)0x0;
      if (DAT_000d3b34 != 0) {
        DAT_000d3b3c = pdVar2;
        DAT_000d3b40 = pdVar2;
        free(DAT_000d2b2c);
        return (undefined *)0x0;
      }
    }
    puVar4 = (undefined *)0x0;
    DAT_000d3b3c = DAT_000d3b40;
  }
  return puVar4;
}
