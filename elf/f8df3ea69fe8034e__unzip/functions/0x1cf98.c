// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xstat、sprintf、FUN_000188f8、lseek、close，使用字符串 "zipinfo"，并访问全局量 DAT_000d18d8，根据条件分支处理。
// 名称：FUN_0001cf98
// 地址：0x1cf98
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0001cf98(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  __off_t __offset;
  uint uVar7;
  ssize_t sVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  code *pcVar14;
  uint uVar15;
  char *pcVar16;
  bool bVar17;
  int local_94;
  int local_90;
  char local_8c;
  char local_8b;
  char local_8a;
  char local_89;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [8];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [2];
  undefined1 auStack_72 [2];
  undefined1 auStack_70 [2];
  undefined1 auStack_6e [2];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined4 local_60;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];

  local_90 = 0;
  iVar5 = __xstat(3,DAT_000d18d8,(stat *)&DAT_000d1960);
  pcVar14 = DAT_000d2aec;
  uVar12 = DAT_000d1970;
  if (iVar5 != 0) {
    if (param_1 == 0) {
      return 9;
    }
    if (2 < DAT_00041820) {
      return 9;
    }
    param_1 = 0;
LAB_0001d130:
    if (DAT_000d19dc == 0) {
      pcVar13 = "zipinfo";
      if (DAT_000417e8 == 0) {
        pcVar13 = "unzip";
      }
      iVar5 = sprintf((char *)&DAT_000c18b0,"%s:  cannot find or open %s, %s.zip or %s.\n",pcVar13,
                      DAT_000d18d4,DAT_000d18d4,DAT_000d18d8);
      (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,1);
    }
    else {
      if (DAT_000417e8 == 0) {
        pcVar16 = "unzip";
        pcVar13 = "";
      }
      else {
        pcVar16 = "zipinfo";
        pcVar13 = "  ";
      }
      iVar5 = sprintf((char *)&DAT_000c18b0,
                      "%s:  cannot find zipfile directory in one of %s or\n        %s%s.zip, and cannot find %s, period.\n"
                      ,pcVar16,DAT_000d18d4,pcVar13,DAT_000d18d4,DAT_000d18d8);
      (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,1);
    }
    if (param_1 == 0) {
      DAT_000c18d0._0_1_ = (char)DAT_000c18d0;
      DAT_000c18d0._1_1_ = SUB41(DAT_000c18d0,1);
      DAT_000c18d0._2_1_ = SUB41(DAT_000c18d0,2);
      DAT_000c18d0._3_1_ = SUB41(DAT_000c18d0,3);
      DAT_000c18cc._0_1_ = (char)DAT_000c18cc;
      DAT_000c18cc._1_1_ = SUB41(DAT_000c18cc,1);
      DAT_000c18cc._2_1_ = SUB41(DAT_000c18cc,2);
      DAT_000c18cc._3_1_ = SUB41(DAT_000c18cc,3);
      DAT_000c18c8._0_1_ = (char)DAT_000c18c8;
      DAT_000c18c8._1_1_ = SUB41(DAT_000c18c8,1);
      DAT_000c18c8._2_1_ = SUB41(DAT_000c18c8,2);
      DAT_000c18c8._3_1_ = SUB41(DAT_000c18c8,3);
      DAT_000c18c4._0_1_ = (char)DAT_000c18c4;
      DAT_000c18c4._1_1_ = SUB41(DAT_000c18c4,1);
      DAT_000c18c4._2_1_ = SUB41(DAT_000c18c4,2);
      DAT_000c18c4._3_1_ = SUB41(DAT_000c18c4,3);
      DAT_000c18c0._0_1_ = (char)DAT_000c18c0;
      DAT_000c18c0._1_1_ = SUB41(DAT_000c18c0,1);
      DAT_000c18c0._2_1_ = SUB41(DAT_000c18c0,2);
      DAT_000c18c0._3_1_ = SUB41(DAT_000c18c0,3);
      DAT_000c18bc._0_1_ = (char)DAT_000c18bc;
      DAT_000c18bc._1_1_ = SUB41(DAT_000c18bc,1);
      DAT_000c18bc._2_1_ = SUB41(DAT_000c18bc,2);
      DAT_000c18bc._3_1_ = SUB41(DAT_000c18bc,3);
      DAT_000c18b8._0_1_ = (char)DAT_000c18b8;
      DAT_000c18b8._1_1_ = SUB41(DAT_000c18b8,1);
      DAT_000c18b8._2_1_ = SUB41(DAT_000c18b8,2);
      DAT_000c18b8._3_1_ = SUB41(DAT_000c18b8,3);
      DAT_000c18b4._0_1_ = (char)DAT_000c18b4;
      DAT_000c18b4._1_1_ = SUB41(DAT_000c18b4,1);
      DAT_000c18b4._2_1_ = SUB41(DAT_000c18b4,2);
      DAT_000c18b4._3_1_ = SUB41(DAT_000c18b4,3);
      DAT_000c18b0._0_1_ = (char)DAT_000c18b0;
      DAT_000c18b0._1_1_ = SUB41(DAT_000c18b0,1);
      DAT_000c18b0._2_1_ = SUB41(DAT_000c18b0,2);
      DAT_000c18b0._3_1_ = SUB41(DAT_000c18b0,3);
      return 9;
    }
    DAT_000c18d0._0_1_ = (char)DAT_000c18d0;
    DAT_000c18d0._1_1_ = SUB41(DAT_000c18d0,1);
    DAT_000c18d0._2_1_ = SUB41(DAT_000c18d0,2);
    DAT_000c18d0._3_1_ = SUB41(DAT_000c18d0,3);
    DAT_000c18cc._0_1_ = (char)DAT_000c18cc;
    DAT_000c18cc._1_1_ = SUB41(DAT_000c18cc,1);
    DAT_000c18cc._2_1_ = SUB41(DAT_000c18cc,2);
    DAT_000c18cc._3_1_ = SUB41(DAT_000c18cc,3);
    DAT_000c18c8._0_1_ = (char)DAT_000c18c8;
    DAT_000c18c8._1_1_ = SUB41(DAT_000c18c8,1);
    DAT_000c18c8._2_1_ = SUB41(DAT_000c18c8,2);
    DAT_000c18c8._3_1_ = SUB41(DAT_000c18c8,3);
    DAT_000c18c4._0_1_ = (char)DAT_000c18c4;
    DAT_000c18c4._1_1_ = SUB41(DAT_000c18c4,1);
    DAT_000c18c4._2_1_ = SUB41(DAT_000c18c4,2);
    DAT_000c18c4._3_1_ = SUB41(DAT_000c18c4,3);
    DAT_000c18c0._0_1_ = (char)DAT_000c18c0;
    DAT_000c18c0._1_1_ = SUB41(DAT_000c18c0,1);
    DAT_000c18c0._2_1_ = SUB41(DAT_000c18c0,2);
    DAT_000c18c0._3_1_ = SUB41(DAT_000c18c0,3);
    DAT_000c18bc._0_1_ = (char)DAT_000c18bc;
    DAT_000c18bc._1_1_ = SUB41(DAT_000c18bc,1);
    DAT_000c18bc._2_1_ = SUB41(DAT_000c18bc,2);
    DAT_000c18bc._3_1_ = SUB41(DAT_000c18bc,3);
    DAT_000c18b8._0_1_ = (char)DAT_000c18b8;
    DAT_000c18b8._1_1_ = SUB41(DAT_000c18b8,1);
    DAT_000c18b8._2_1_ = SUB41(DAT_000c18b8,2);
    DAT_000c18b8._3_1_ = SUB41(DAT_000c18b8,3);
    DAT_000c18b4._0_1_ = (char)DAT_000c18b4;
    DAT_000c18b4._1_1_ = SUB41(DAT_000c18b4,1);
    DAT_000c18b4._2_1_ = SUB41(DAT_000c18b4,2);
    DAT_000c18b4._3_1_ = SUB41(DAT_000c18b4,3);
    DAT_000c18b0._0_1_ = (char)DAT_000c18b0;
    DAT_000c18b0._1_1_ = SUB41(DAT_000c18b0,1);
    DAT_000c18b0._2_1_ = SUB41(DAT_000c18b0,2);
    DAT_000c18b0._3_1_ = SUB41(DAT_000c18b0,3);
    return 0x4c;
  }
  if ((DAT_000d1970 & 0xf000) == 0x4000) {
    if (param_1 == 0) {
      return 0x4c;
    }
    if (2 < DAT_00041820) {
      return 0x4c;
    }
    goto LAB_0001d130;
  }
  DAT_000d18e0 = DAT_000d198c;
  iVar6 = FUN_000188f8();
  iVar5 = DAT_000d18dc;
  if (iVar6 != 0) {
    return 9;
  }
  __offset = lseek(DAT_000d18dc,0,2);
  if ((__offset < 0) || (uVar7 = lseek(iVar5,__offset,0), uVar7 == 0xffffffff)) {
LAB_0001d8d0:
    DAT_000d18e0 = 0xffffffff;
    DAT_000c18b0._0_1_ = 'T';
    DAT_000c18b0._1_1_ = 'r';
    DAT_000c18b0._2_1_ = 'y';
    DAT_000c18b0._3_1_ = 'i';
    DAT_000c18b4._0_1_ = 'n';
    DAT_000c18b4._1_1_ = 'g';
    DAT_000c18b4._2_1_ = ' ';
    DAT_000c18b4._3_1_ = 't';
    DAT_000c18b8._0_1_ = 'o';
    DAT_000c18b8._1_1_ = ' ';
    DAT_000c18b8._2_1_ = 'r';
    DAT_000c18b8._3_1_ = 'e';
    DAT_000c18bc._0_1_ = 'a';
    DAT_000c18bc._1_1_ = 'd';
    DAT_000c18bc._2_1_ = ' ';
    DAT_000c18bc._3_1_ = 'l';
    DAT_000c18c0._0_1_ = 'a';
    DAT_000c18c0._1_1_ = 'r';
    DAT_000c18c0._2_1_ = 'g';
    DAT_000c18c0._3_1_ = 'e';
    DAT_000c18c4._0_1_ = ' ';
    DAT_000c18c4._1_1_ = 'f';
    DAT_000c18c4._2_1_ = 'i';
    DAT_000c18c4._3_1_ = 'l';
    DAT_000c18c8._0_1_ = 'e';
    DAT_000c18c8._1_1_ = ' ';
    DAT_000c18c8._2_1_ = '(';
    DAT_000c18c8._3_1_ = '>';
    DAT_000c18cc._0_1_ = ' ';
    DAT_000c18cc._1_1_ = '2';
    DAT_000c18cc._2_1_ = ' ';
    DAT_000c18cc._3_1_ = 'G';
    DAT_000c18d0._0_1_ = 'i';
    DAT_000c18d0._1_1_ = 'B';
    DAT_000c18d0._2_1_ = ')';
    DAT_000c18d0._3_1_ = ' ';
    DAT_000c18d4._0_1_ = 'w';
    DAT_000c18d4._1_1_ = 'i';
    DAT_000c18d4._2_1_ = 't';
    DAT_000c18d4._3_1_ = 'h';
    DAT_000c18d8._0_1_ = 'o';
    DAT_000c18d8._1_1_ = 'u';
    DAT_000c18d8._2_1_ = 't';
    DAT_000c18d8._3_1_ = ' ';
    DAT_000c18dc._0_1_ = 'l';
    DAT_000c18dc._1_1_ = 'a';
    DAT_000c18dc._2_1_ = 'r';
    DAT_000c18dc._3_1_ = 'g';
    DAT_000c18e0._0_1_ = 'e';
    DAT_000c18e0._1_1_ = ' ';
    DAT_000c18e0._2_1_ = 'f';
    DAT_000c18e0._3_1_ = 'i';
    DAT_000c18e4._0_1_ = 'l';
    DAT_000c18e4._1_1_ = 'e';
    DAT_000c18e4._2_1_ = ' ';
    DAT_000c18e4._3_1_ = 's';
    DAT_000c18e8._0_1_ = 'u';
    DAT_000c18e8._1_1_ = 'p';
    DAT_000c18e8._2_1_ = 'p';
    DAT_000c18e8._3_1_ = 'o';
    DAT_000c18e8._4_1_ = 'r';
    DAT_000c18e8._5_1_ = 't';
    DAT_000c18e8._6_1_ = '\n';
    DAT_000c18e8._7_1_ = '\0';
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x3f,0x401);
    close(DAT_000d18dc);
    return 0x53;
  }
  sVar8 = read(iVar5,&local_60,1);
  pcVar14 = DAT_000d2aec;
  if (sVar8 != 0) goto LAB_0001d8d0;
  DAT_000d18bc = DAT_000d18b8;
  DAT_000d18e0 = uVar7;
  DAT_000d18e4 = sVar8;
  if (DAT_000417e8 == 0) {
    if (DAT_00041828 == 0 && DAT_00041820 == 0) goto LAB_0001d040;
LAB_0001d474:
    uVar7 = 66000;
    if ((int)DAT_000d18e0 < 0x101d1) {
      uVar7 = DAT_000d18e0;
    }
  }
  else if (DAT_00041804 != 0) {
LAB_0001d040:
    iVar5 = sprintf((char *)&DAT_000c18b0,"Archive:  %s\n",DAT_000d18d8);
    (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0);
    uVar7 = DAT_000d18e0;
    if (DAT_000417e8 == 0) goto LAB_0001d474;
  }
  if ((int)DAT_000d18e0 < 0x2001) {
    lseek(DAT_000d18dc,0,0);
    DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,DAT_000d18e0);
    if (DAT_000d18c0 == DAT_000d18e0) {
      pcVar13 = DAT_000d18b8 + (DAT_000d18e0 - 0x16);
      do {
        DAT_000d18bc = pcVar13;
        if (DAT_000d18bc < DAT_000d18b8) goto LAB_0001d3f6;
        pcVar13 = DAT_000d18bc + -1;
      } while ((((*DAT_000d18bc != 'P') || (DAT_0003f75c != 'P')) ||
               (DAT_000d18bc[1] != DAT_0003f75d)) ||
              ((DAT_000d18bc[2] != DAT_0003f75e || (DAT_000d18bc[3] != DAT_0003f75f))));
      DAT_000d18c0 = DAT_000d18e0 - ((int)DAT_000d18bc - (int)DAT_000d18b8);
LAB_0001d296:
      iVar6 = 0x33;
      DAT_00041884 = DAT_000d18bc + (DAT_000d18e4 - (int)DAT_000d18b8);
      iVar5 = FUN_00018c68(auStack_78,0x16);
      if (iVar5 == 0) goto LAB_0001d450;
      DAT_000d194c = FUN_0001a2f0(auStack_74);
      DAT_000d194e = FUN_0001a2f0(auStack_72);
      DAT_000d1944 = FUN_0001a2f0(auStack_70);
      DAT_000d1948 = FUN_0001a2f0(auStack_6e);
      DAT_000d193c = FUN_0001a2fc(auStack_6c);
      DAT_000d1940 = FUN_0001a2fc(auStack_68);
      uVar7 = FUN_0001a2f0(auStack_64);
      pcVar14 = DAT_000d2aec;
      DAT_000d1958 = (undefined2)uVar7;
      local_94 = 0;
      if (DAT_000417e8 == 0) {
        if ((uVar7 != 0) &&
           ((0 < DAT_00041844 || (DAT_00041844 == 0 && (DAT_00041828 == 0 && DAT_00041820 == 0)))))
        {
LAB_0001d326:
          iVar5 = FUN_00019ce4(uVar7,1);
          if (iVar5 != 0) {
            local_94 = 1;
            DAT_000c18b0._0_1_ = '\n';
            DAT_000c18b0._1_1_ = 'c';
            DAT_000c18b0._2_1_ = 'a';
            DAT_000c18b0._3_1_ = 'u';
            DAT_000c18b4._0_1_ = 't';
            DAT_000c18b4._1_1_ = 'i';
            DAT_000c18b4._2_1_ = 'o';
            DAT_000c18b4._3_1_ = 'n';
            DAT_000c18b8._0_1_ = ':';
            DAT_000c18b8._1_1_ = ' ';
            DAT_000c18b8._2_1_ = ' ';
            DAT_000c18b8._3_1_ = 'z';
            DAT_000c18bc._0_1_ = 'i';
            DAT_000c18bc._1_1_ = 'p';
            DAT_000c18bc._2_1_ = 'f';
            DAT_000c18bc._3_1_ = 'i';
            DAT_000c18c0._0_1_ = 'l';
            DAT_000c18c0._1_1_ = 'e';
            DAT_000c18c0._2_1_ = ' ';
            DAT_000c18c0._3_1_ = 'c';
            DAT_000c18c4._0_1_ = 'o';
            DAT_000c18c4._1_1_ = 'm';
            DAT_000c18c4._2_1_ = 'm';
            DAT_000c18c4._3_1_ = 'e';
            DAT_000c18c8._0_1_ = 'n';
            DAT_000c18c8._1_1_ = 't';
            DAT_000c18c8._2_1_ = ' ';
            DAT_000c18c8._3_1_ = 't';
            DAT_000c18cc._0_1_ = 'r';
            DAT_000c18cc._1_1_ = 'u';
            DAT_000c18cc._2_1_ = 'n';
            DAT_000c18cc._3_1_ = 'c';
            DAT_000c18d0._0_1_ = 'a';
            DAT_000c18d0._1_1_ = 't';
            DAT_000c18d0._2_1_ = 'e';
            DAT_000c18d0._3_1_ = 'd';
            DAT_000c18d4 = CONCAT22(DAT_000c18d4._2_2_,10);
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x25,0x401);
          }
        }
      }
      else if (DAT_00041810 < 10) {
        if ((uVar7 != 0) && (0 < DAT_00041844)) goto LAB_0001d326;
      }
      else if (uVar7 == 0) {
        DAT_000c18b0._0_1_ = 'T';
        DAT_000c18b0._1_1_ = 'h';
        DAT_000c18b0._2_1_ = 'e';
        DAT_000c18b0._3_1_ = 'r';
        DAT_000c18b4._0_1_ = 'e';
        DAT_000c18b4._1_1_ = ' ';
        DAT_000c18b4._2_1_ = 'i';
        DAT_000c18b4._3_1_ = 's';
        DAT_000c18b8._0_1_ = ' ';
        DAT_000c18b8._1_1_ = 'n';
        DAT_000c18b8._2_1_ = 'o';
        DAT_000c18b8._3_1_ = ' ';
        DAT_000c18bc._0_1_ = 'z';
        DAT_000c18bc._1_1_ = 'i';
        DAT_000c18bc._2_1_ = 'p';
        DAT_000c18bc._3_1_ = 'f';
        DAT_000c18c0._0_1_ = 'i';
        DAT_000c18c0._1_1_ = 'l';
        DAT_000c18c0._2_1_ = 'e';
        DAT_000c18c0._3_1_ = ' ';
        DAT_000c18c4._0_1_ = 'c';
        DAT_000c18c4._1_1_ = 'o';
        DAT_000c18c4._2_1_ = 'm';
        DAT_000c18c4._3_1_ = 'm';
        DAT_000c18c8._0_1_ = 'e';
        DAT_000c18c8._1_1_ = 'n';
        DAT_000c18c8._2_1_ = 't';
        DAT_000c18c8._3_1_ = '.';
        DAT_000c18cc = CONCAT22(DAT_000c18cc._2_2_,10);
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x1d,0);
      }
      else {
        iVar5 = sprintf((char *)&DAT_000c18b0,
                        "The zipfile comment is %u bytes long and contains the following text:\n",
                        uVar7);
        (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0);
        pcVar14 = DAT_000d2aec;
        memcpy(&DAT_000c18b0,
               "======================== zipfile comment begins ==========================\n",0x4c);
        (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,0x4b,0);
        iVar5 = FUN_00019ce4(DAT_000d1958,1);
        pcVar14 = DAT_000d2aec;
        if (iVar5 == 0) {
          memcpy(&DAT_000c18b0,
                 "========================= zipfile comment ends ===========================\n",0x4c
                );
          (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,0x4b,0);
          local_94 = 0;
        }
        else {
          memcpy(&DAT_000c18b0,
                 "========================= zipfile comment ends ===========================\n",0x4c
                );
          (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,0x4b,0);
          local_94 = 1;
          DAT_000c18b0._0_1_ = '\n';
          DAT_000c18b0._1_1_ = ' ';
          DAT_000c18b0._2_1_ = ' ';
          DAT_000c18b0._3_1_ = 'T';
          DAT_000c18b4._0_1_ = 'h';
          DAT_000c18b4._1_1_ = 'e';
          DAT_000c18b4._2_1_ = ' ';
          DAT_000c18b4._3_1_ = 'z';
          DAT_000c18b8._0_1_ = 'i';
          DAT_000c18b8._1_1_ = 'p';
          DAT_000c18b8._2_1_ = 'f';
          DAT_000c18b8._3_1_ = 'i';
          DAT_000c18bc._0_1_ = 'l';
          DAT_000c18bc._1_1_ = 'e';
          DAT_000c18bc._2_1_ = ' ';
          DAT_000c18bc._3_1_ = 'c';
          DAT_000c18c0._0_1_ = 'o';
          DAT_000c18c0._1_1_ = 'm';
          DAT_000c18c0._2_1_ = 'm';
          DAT_000c18c0._3_1_ = 'e';
          DAT_000c18c4._0_1_ = 'n';
          DAT_000c18c4._1_1_ = 't';
          DAT_000c18c4._2_1_ = ' ';
          DAT_000c18c4._3_1_ = 'i';
          DAT_000c18c8._0_1_ = 's';
          DAT_000c18c8._1_1_ = ' ';
          DAT_000c18c8._2_1_ = 't';
          DAT_000c18c8._3_1_ = 'r';
          DAT_000c18cc._0_1_ = 'u';
          DAT_000c18cc._1_1_ = 'n';
          DAT_000c18cc._2_1_ = 'c';
          DAT_000c18cc._3_1_ = 'a';
          DAT_000c18d0._0_1_ = 't';
          DAT_000c18d0._1_1_ = 'e';
          DAT_000c18d0._2_1_ = 'd';
          DAT_000c18d0._3_1_ = '.';
          DAT_000c18d4 = CONCAT22(DAT_000c18d4._2_2_,10);
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x25,0);
        }
      }
      pcVar13 = DAT_00041884;
      pcVar16 = DAT_00041884 + -0x14;
      if ((int)pcVar16 < 0) goto LAB_0001d3ba;
      DAT_000d18e4 = lseek(DAT_000d18dc,(__off_t)pcVar16,0);
      DAT_000d18c0 = read(DAT_000d18dc,&local_8c,0x14);
      if (DAT_000d18c0 != 0x14) goto LAB_0001da0a;
      if (local_8c == DAT_0003f754) {
        if (local_8b == DAT_0003f755) {
          if (local_8a == DAT_0003f756) {
            if (local_89 == DAT_0003f757) {
              uVar3 = FUN_0001a2fc(auStack_88);
              pcVar9 = (char *)FUN_0001a314(auStack_84);
              uVar7 = FUN_0001a2fc(auStack_7c);
              if (DAT_000d194c != 0xffff) {
                if ((uint)DAT_000d194c != (uVar7 & 0xffff) - 1) goto LAB_0001d3ba;
              }
              if (pcVar16 < pcVar9) {
LAB_0001da0a:
                if (DAT_000417e8 != 0 || DAT_00041820 != 0) {
LAB_0001da16:
                  pcVar14 = DAT_000d2aec;
                  iVar5 = sprintf((char *)&DAT_000c18b0,"[%s]\n",DAT_000d18d8);
                  (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
                }
              }
              else {
                DAT_000d18e4 = lseek(DAT_000d18dc,(__off_t)pcVar9,0);
                DAT_000d18c0 = read(DAT_000d18dc,&local_60,0x38);
                if (DAT_000d18c0 != 0x38) goto LAB_0001da0a;
                if ((((local_60 & 0xff) == (uint)DAT_0003f758) && (local_60._1_1_ == DAT_0003f759))
                   && (local_60._2_1_ == DAT_0003f75a)) {
                  uVar7 = 0x38;
                  if (local_60._3_1_ != DAT_0003f75b) goto LAB_0001dc3a;
LAB_0001dcd2:
                  DAT_000d18c0 = uVar7;
                  uVar4 = FUN_0001a2fc(auStack_50);
                  if (uVar3 == uVar4) {
                    uVar4 = FUN_0001a2fc(auStack_4c);
                    if (uVar4 != DAT_000d194e) {
                      if (DAT_000d194e != 0xffff) goto LAB_0001d3ba;
                    }
                    iVar5 = FUN_0001a314(auStack_48);
                    if (DAT_000d1944 != 0xffff) {
                      if (iVar5 != DAT_000d1944) goto LAB_0001d3ba;
                    }
                    iVar6 = FUN_0001a314(auStack_40);
                    if (DAT_000d1948 != 0xffff) {
                      if (iVar6 != DAT_000d1948) goto LAB_0001d3ba;
                    }
                    iVar10 = FUN_0001a314(auStack_38);
                    if (DAT_000d193c != -1) {
                      if (iVar10 != DAT_000d193c) goto LAB_0001d3ba;
                    }
                    iVar11 = FUN_0001a314(auStack_30);
                    if (DAT_000d1940 != -1) {
                      if (iVar11 != DAT_000d1940) goto LAB_0001d3ba;
                    }
                    DAT_000d1950 = 1;
                    if ((DAT_000d194c == 0xffff) && (DAT_000d194c = uVar3, uVar3 != 0xffff)) {
                      DAT_000d1954 = 1;
                    }
                    if ((DAT_000d194e == 0xffff) && (DAT_000d194e = uVar4, uVar4 != 0xffff)) {
                      DAT_000d1954 = 1;
                    }
                    if ((DAT_000d1944 == 0xffff) && (DAT_000d1944 = iVar5, iVar5 != 0xffff)) {
                      DAT_000d1954 = 1;
                    }
                    if ((DAT_000d1948 == 0xffff) && (DAT_000d1948 = iVar6, iVar6 != 0xffff)) {
                      DAT_000d1954 = 1;
                    }
                    if ((DAT_000d193c == -1) && (DAT_000d193c = iVar10, iVar10 != -1)) {
                      DAT_000d1954 = 1;
                    }
                    DAT_00041884 = pcVar9;
                    if ((DAT_000d1940 == -1) && (DAT_000d1940 = iVar11, iVar11 != -1)) {
                      DAT_000d1954 = 1;
                    }
                  }
                  goto LAB_0001d3ba;
                }
LAB_0001dc3a:
                pcVar9 = pcVar13 + -0x4c;
                DAT_000d18e4 = lseek(DAT_000d18dc,(__off_t)pcVar9,0);
                DAT_000d18c0 = read(DAT_000d18dc,&local_60,0x38);
                if (DAT_000d18c0 != 0x38) goto LAB_0001da0a;
                iVar5 = memcmp(&local_60,&DAT_0003f758,4);
                pcVar14 = DAT_000d2aec;
                if (iVar5 == 0) {
                  if (DAT_000417e8 != 0 || DAT_00041820 != 0) {
                    iVar5 = sprintf((char *)&DAT_000c18b0,"[%s]\n",DAT_000d18d8);
                    (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
                  }
                  pcVar14 = DAT_000d2aec;
                  memcpy(&DAT_000c18b0,
                         "error: End-of-centdir-64 signature not where expected (prepended bytes?)\n  (attempting to process anyway)\n"
                         ,0x6b);
                  (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,0x6a,0x401);
                  uVar7 = DAT_000d18c0;
                  goto LAB_0001dcd2;
                }
                if (DAT_000417e8 != 0 || DAT_00041820 != 0) goto LAB_0001da16;
              }
              pcVar14 = DAT_000d2aec;
              memcpy(&DAT_000c18b0,
                     "fatal error: read failure while seeking for End-of-centdir-64 signature.\n  This zipfile is corrupt.\n"
                     ,0x65);
              iVar6 = 2;
              (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,100,0x401);
              goto LAB_0001d450;
            }
          }
        }
      }
LAB_0001d3ba:
      DAT_00041888 = DAT_000d1940 + DAT_000d193c;
      if (DAT_000417e8 == 0) {
        if (0 < DAT_00041844) {
LAB_0001d3d4:
          close(DAT_000d18dc);
          return local_94;
        }
LAB_0001d6c6:
        pcVar14 = DAT_000d2aec;
        if (DAT_000d194c != 0) {
          iVar5 = sprintf((char *)&DAT_000c18b0,
                          "warning [%s]:  zipfile claims to be last disk of a multi-part archive;\n  attempting to process anyway, assuming all parts have been concatenated\n  together in order.  Expect \"errors\" and warnings...true multi-part support\n  doesn\'t exist yet (coming soon).\n"
                          ,DAT_000d18d8);
          goto LAB_0001d6e2;
        }
      }
      else {
        FUN_00020198();
        pcVar14 = DAT_000d2aec;
        if (DAT_00041844 < 1) {
          if (DAT_000417e8 == 0) goto LAB_0001d6c6;
        }
        else if (DAT_000417e8 == 0) goto LAB_0001d3d4;
        uVar7 = (uint)DAT_000d194c;
        uVar12 = (uint)DAT_000d194e;
        if (uVar7 != uVar12) {
          if (uVar12 < uVar7) {
            local_94 = 0xb;
            iVar5 = sprintf((char *)&DAT_000c18b0,
                            "\n   [%s]:\n     Zipfile is disk %lu of a multi-disk archive, and this is not the disk on\n     which the central zipfile directory begins (disk %lu).\n"
                            ,DAT_000d18d8,uVar7,uVar12);
            (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
            goto LAB_0001d682;
          }
          iVar5 = sprintf((char *)&DAT_000c18b0,
                          "\nwarning [%s]:  end-of-central-directory record claims this\n  is disk %lu but that the central directory starts on disk %lu; this is a\n  contradiction.  Attempting to process anyway.\n"
                          ,DAT_000d18d8,uVar7,uVar12);
LAB_0001d6e2:
          local_94 = 1;
          (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
        }
      }
      pcVar14 = DAT_000d2aec;
      iVar5 = DAT_000d1940;
      pcVar13 = DAT_000d18d8;
      DAT_000d18e8 = (int)DAT_00041884 - DAT_00041888;
      if (DAT_000d18e8 < 0) {
        local_94 = 2;
        pcVar16 = (char *)FUN_0001a348(DAT_00041888 - (int)DAT_00041884,0);
        iVar5 = sprintf((char *)&DAT_000c18b0,
                        "error [%s]:  missing %s bytes in zipfile\n  (attempting to process anyway)\n"
                        ,pcVar13,pcVar16);
        (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
        iVar5 = local_94;
      }
      else if (DAT_000d18e8 == 0) {
        iVar5 = 1;
      }
      else if ((DAT_000d1940 == 0) && (DAT_000d193c != 0)) {
        local_94 = 2;
        iVar6 = sprintf((char *)&DAT_000c18b0,
                        "error [%s]:  NULL central directory offset\n  (attempting to process anyway)\n"
                        ,DAT_000d18d8);
        (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar6,0x401);
        DAT_000d1940 = DAT_000d18e8;
        DAT_000d18e8 = iVar5;
        iVar5 = local_94;
      }
      else {
        pcVar16 = (char *)FUN_0001a348(DAT_000d18e8,0);
        local_94 = 1;
        if (DAT_000d18e8 == 1) {
          pcVar9 = "";
        }
        else {
          pcVar9 = "s";
        }
        iVar5 = sprintf((char *)&DAT_000c18b0,
                        "warning [%s]:  %s extra byte%s at beginning or within zipfile\n  (attempting to process anyway)\n"
                        ,pcVar13,pcVar16,pcVar9);
        (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
        iVar5 = 1;
      }
      pcVar14 = DAT_000d2aec;
      if (DAT_000d193c == 0 && DAT_00041888 == 0) {
        if (DAT_000417e8 != 0) {
          pcVar13 = "\n  ";
          if (DAT_00041810 < 10) {
            pcVar13 = "";
          }
          iVar6 = sprintf((char *)&DAT_000c18b0,"%sEmpty zipfile.\n",pcVar13);
          (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar6,0);
          goto LAB_0001d7ba;
        }
        iVar6 = sprintf((char *)&DAT_000c18b0,"warning [%s]:  zipfile is empty\n",DAT_000d18d8);
      }
      else {
        iVar5 = FUN_00018e4c(DAT_000d1940);
        if (iVar5 == 3) goto LAB_0001d7ba;
        if (((((iVar5 == 0) && (iVar5 = FUN_00018c68(&DAT_0004189c,4), iVar5 != 0)) &&
             (DAT_0004189c == DAT_0003f764)) &&
            ((DAT_0004189d == DAT_0003f765 && (DAT_0004189e == DAT_0003f766)))) &&
           (DAT_0004189f == DAT_0003f767)) {
LAB_0001db2a:
          iVar5 = FUN_00018e4c(DAT_000d1940);
          if (iVar5 == 0) {
            if (DAT_000417e8 == 0) {
              if (DAT_00041828 == 0) {
                if ((DAT_00041834 == 0) || (DAT_000417f4 != 0 || DAT_00041824 != 0)) {
                  iVar5 = FUN_000162bc();
                }
                else {
                  iVar5 = FUN_0001bf30();
                }
              }
              else {
                iVar5 = FUN_0001c780(&local_60,&local_90);
              }
            }
            else {
              iVar5 = FUN_00020518();
            }
            if (local_94 < iVar5) {
              local_94 = iVar5;
            }
LAB_0001d682:
            close(DAT_000d18dc);
            if (DAT_00041828 == 0) {
              return local_94;
            }
            if (DAT_000417e8 != 0) {
              return local_94;
            }
            if (local_90 == 0) {
              return local_94;
            }
            iVar5 = FUN_000243c8(DAT_000d18d8,local_60);
            pcVar14 = DAT_000d2aec;
            if (iVar5 == 0) {
              if (DAT_00041820 == 0) {
                iVar5 = sprintf((char *)&DAT_000c18b0,"Updated time stamp for %s.\n",DAT_000d18d8);
                (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0);
                return local_94;
              }
              return local_94;
            }
            if (DAT_00041820 < 3) {
              iVar5 = sprintf((char *)&DAT_000c18b0,"warning:  cannot set time for %s\n",
                              DAT_000d18d8);
              (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x201);
            }
            if (local_94 < 1) {
              return 1;
            }
            return local_94;
          }
          goto LAB_0001d7ba;
        }
        iVar6 = DAT_000d18e8;
        DAT_000d18e8 = 0;
        iVar5 = FUN_00018e4c(DAT_000d1940);
        if (iVar5 == 0) {
          iVar5 = FUN_00018c68(&DAT_0004189c,4);
          pcVar14 = DAT_000d2aec;
          pcVar13 = DAT_000d18d8;
          if (((iVar5 != 0) && (DAT_0004189c == DAT_0003f764)) &&
             ((DAT_0004189d == DAT_0003f765 &&
              ((DAT_0004189e == DAT_0003f766 && (DAT_0004189f == DAT_0003f767)))))) {
            local_94 = 2;
            pcVar16 = (char *)FUN_0001a348(-iVar6,0,0);
            iVar5 = sprintf((char *)&DAT_000c18b0,
                            "error [%s]:  reported length of central directory is\n  %s bytes too long (Atari STZip zipfile?  J.H.Holm ZIPSPLIT 1.1\n  zipfile?).  Compensating...\n"
                            ,pcVar13,pcVar16);
            (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
            goto LAB_0001db2a;
          }
          iVar5 = 3;
        }
        else if (iVar5 == 3) goto LAB_0001d7ba;
        pcVar14 = DAT_000d2aec;
        iVar6 = sprintf((char *)&DAT_000c18b0,
                        "error [%s]:  start of central directory not found;\n  zipfile corrupt.\n%s"
                        ,DAT_000d18d8,
                        "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                       );
      }
      (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar6,0x401);
LAB_0001d7ba:
      close(DAT_000d18dc);
      return iVar5;
    }
  }
  else {
    uVar15 = DAT_000d18e0 & 0x1fff;
    if (uVar15 < 0x13) {
      iVar5 = uVar7 - uVar15;
      DAT_000d18e4 = DAT_000d18e0 - uVar15;
      uVar15 = iVar5 + 0x1fff;
      uVar7 = uVar15 & ~((int)uVar15 >> 0x20);
      if ((int)uVar15 < 0) {
        uVar7 = iVar5 + 0x3ffe;
      }
      if (0 < iVar5) {
LAB_0001d1cc:
        iVar5 = 1;
        do {
          DAT_000d18e4 = DAT_000d18e4 + -0x2000;
          lseek(DAT_000d18dc,DAT_000d18e4,0);
          DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,0x2000);
          puVar2 = DAT_000d18f0;
          if (DAT_000d18c0 != 0x2000) break;
          DAT_000d18bc = DAT_000d18b8 + 0x1fff;
          do {
            pcVar13 = DAT_000d18bc + -1;
            if ((((*DAT_000d18bc == 'P') && (DAT_0003f75c == 'P')) &&
                (DAT_000d18bc[1] == DAT_0003f75d)) &&
               ((DAT_000d18bc[2] == DAT_0003f75e && (DAT_000d18bc[3] == DAT_0003f75f)))) {
              DAT_000d18c0 = 0x2000 - ((int)DAT_000d18bc - (int)DAT_000d18b8);
              cVar1 = DAT_000d18b8[2];
              *DAT_000d18f0 = *(undefined2 *)DAT_000d18b8;
              *(char *)(puVar2 + 1) = cVar1;
              goto LAB_0001d296;
            }
            bVar17 = DAT_000d18b8 != DAT_000d18bc;
            DAT_000d18bc = pcVar13;
          } while (bVar17);
          iVar5 = iVar5 + 1;
          cVar1 = DAT_000d18b8[2];
          *DAT_000d18f0 = *(undefined2 *)DAT_000d18b8;
          *(char *)(puVar2 + 1) = cVar1;
        } while (iVar5 <= (int)uVar7 >> 0xd);
      }
    }
    else {
      DAT_000d18e4 = lseek(DAT_000d18dc,DAT_000d18e0 - uVar15,0);
      DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,uVar15);
      puVar2 = DAT_000d18f0;
      if (uVar15 == DAT_000d18c0) {
        DAT_000d18bc = DAT_000d18b8 + (DAT_000d18c0 - 0x16);
        if (DAT_000d18bc < DAT_000d18b8) {
          iVar5 = uVar7 - uVar15;
          bVar17 = 0 < iVar5;
        }
        else {
          do {
            pcVar13 = DAT_000d18bc + -1;
            if (((*DAT_000d18bc == 'P') && (DAT_0003f75c == 'P')) &&
               ((DAT_000d18bc[1] == DAT_0003f75d &&
                ((DAT_000d18bc[2] == DAT_0003f75e && (DAT_000d18bc[3] == DAT_0003f75f)))))) {
              DAT_000d18c0 = DAT_000d18c0 - ((int)DAT_000d18bc - (int)DAT_000d18b8);
              cVar1 = DAT_000d18b8[2];
              *DAT_000d18f0 = *(undefined2 *)DAT_000d18b8;
              *(char *)(puVar2 + 1) = cVar1;
              goto LAB_0001d296;
            }
            DAT_000d18bc = pcVar13;
          } while (DAT_000d18b8 <= pcVar13);
          iVar5 = uVar7 - DAT_000d18c0;
          if (iVar5 < 1) {
            bVar17 = false;
          }
          else {
            bVar17 = true;
          }
        }
        uVar15 = iVar5 + 0x1fff;
        uVar7 = uVar15 & ~((int)uVar15 >> 0x20);
        if ((int)uVar15 < 0) {
          uVar7 = iVar5 + 0x3ffe;
        }
        cVar1 = DAT_000d18b8[2];
        *DAT_000d18f0 = *(undefined2 *)DAT_000d18b8;
        *(char *)(puVar2 + 1) = cVar1;
        if (bVar17) goto LAB_0001d1cc;
      }
    }
  }
LAB_0001d3f6:
  pcVar14 = DAT_000d2aec;
  if (DAT_000417e8 != 0 || DAT_00041820 != 0) {
    iVar5 = sprintf((char *)&DAT_000c18b0,"[%s]\n",DAT_000d18d8);
    (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  pcVar14 = DAT_000d2aec;
  memcpy(&DAT_000c18b0,
         "  End-of-central-directory signature not found.  Either this file is not\n  a zipfile, or it constitutes one disk of a multi-part archive.  In the\n  latter case the central directory and zipfile comment will be found on\n  the last disk(s) of this archive.\n"
         ,0x100);
  iVar6 = 2;
  (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,0xff,0x401);
LAB_0001d450:
  close(DAT_000d18dc);
  pcVar14 = DAT_000d2aec;
  if ((int)(uVar12 << 0x19) < 0) {
    iVar5 = sprintf((char *)&DAT_000c18b0,"note:  %s may be a plain executable, not an archive\n",
                    DAT_000d18d8);
    (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  if (param_1 == 0) {
    DAT_000c18b0._0_1_ = (char)DAT_000c18b0;
    DAT_000c18b0._1_1_ = SUB41(DAT_000c18b0,1);
    DAT_000c18b0._2_1_ = SUB41(DAT_000c18b0,2);
    DAT_000c18b0._3_1_ = SUB41(DAT_000c18b0,3);
    DAT_000c18b4._0_1_ = (char)DAT_000c18b4;
    DAT_000c18b4._1_1_ = SUB41(DAT_000c18b4,1);
    DAT_000c18b4._2_1_ = SUB41(DAT_000c18b4,2);
    DAT_000c18b4._3_1_ = SUB41(DAT_000c18b4,3);
    DAT_000c18b8._0_1_ = (char)DAT_000c18b8;
    DAT_000c18b8._1_1_ = SUB41(DAT_000c18b8,1);
    DAT_000c18b8._2_1_ = SUB41(DAT_000c18b8,2);
    DAT_000c18b8._3_1_ = SUB41(DAT_000c18b8,3);
    DAT_000c18bc._0_1_ = (char)DAT_000c18bc;
    DAT_000c18bc._1_1_ = SUB41(DAT_000c18bc,1);
    DAT_000c18bc._2_1_ = SUB41(DAT_000c18bc,2);
    DAT_000c18bc._3_1_ = SUB41(DAT_000c18bc,3);
    DAT_000c18c0._0_1_ = (char)DAT_000c18c0;
    DAT_000c18c0._1_1_ = SUB41(DAT_000c18c0,1);
    DAT_000c18c0._2_1_ = SUB41(DAT_000c18c0,2);
    DAT_000c18c0._3_1_ = SUB41(DAT_000c18c0,3);
    DAT_000c18c4._0_1_ = (char)DAT_000c18c4;
    DAT_000c18c4._1_1_ = SUB41(DAT_000c18c4,1);
    DAT_000c18c4._2_1_ = SUB41(DAT_000c18c4,2);
    DAT_000c18c4._3_1_ = SUB41(DAT_000c18c4,3);
    DAT_000c18c8._0_1_ = (char)DAT_000c18c8;
    DAT_000c18c8._1_1_ = SUB41(DAT_000c18c8,1);
    DAT_000c18c8._2_1_ = SUB41(DAT_000c18c8,2);
    DAT_000c18c8._3_1_ = SUB41(DAT_000c18c8,3);
    DAT_000c18cc._0_1_ = (char)DAT_000c18cc;
    DAT_000c18cc._1_1_ = SUB41(DAT_000c18cc,1);
    DAT_000c18cc._2_1_ = SUB41(DAT_000c18cc,2);
    DAT_000c18cc._3_1_ = SUB41(DAT_000c18cc,3);
    DAT_000c18d0._0_1_ = (char)DAT_000c18d0;
    DAT_000c18d0._1_1_ = SUB41(DAT_000c18d0,1);
    DAT_000c18d0._2_1_ = SUB41(DAT_000c18d0,2);
    DAT_000c18d0._3_1_ = SUB41(DAT_000c18d0,3);
    DAT_000d19dc = 1;
    return 9;
  }
  DAT_000c18b0._0_1_ = (char)DAT_000c18b0;
  DAT_000c18b0._1_1_ = SUB41(DAT_000c18b0,1);
  DAT_000c18b0._2_1_ = SUB41(DAT_000c18b0,2);
  DAT_000c18b0._3_1_ = SUB41(DAT_000c18b0,3);
  DAT_000c18b4._0_1_ = (char)DAT_000c18b4;
  DAT_000c18b4._1_1_ = SUB41(DAT_000c18b4,1);
  DAT_000c18b4._2_1_ = SUB41(DAT_000c18b4,2);
  DAT_000c18b4._3_1_ = SUB41(DAT_000c18b4,3);
  DAT_000c18b8._0_1_ = (char)DAT_000c18b8;
  DAT_000c18b8._1_1_ = SUB41(DAT_000c18b8,1);
  DAT_000c18b8._2_1_ = SUB41(DAT_000c18b8,2);
  DAT_000c18b8._3_1_ = SUB41(DAT_000c18b8,3);
  DAT_000c18bc._0_1_ = (char)DAT_000c18bc;
  DAT_000c18bc._1_1_ = SUB41(DAT_000c18bc,1);
  DAT_000c18bc._2_1_ = SUB41(DAT_000c18bc,2);
  DAT_000c18bc._3_1_ = SUB41(DAT_000c18bc,3);
  DAT_000c18c0._0_1_ = (char)DAT_000c18c0;
  DAT_000c18c0._1_1_ = SUB41(DAT_000c18c0,1);
  DAT_000c18c0._2_1_ = SUB41(DAT_000c18c0,2);
  DAT_000c18c0._3_1_ = SUB41(DAT_000c18c0,3);
  DAT_000c18c4._0_1_ = (char)DAT_000c18c4;
  DAT_000c18c4._1_1_ = SUB41(DAT_000c18c4,1);
  DAT_000c18c4._2_1_ = SUB41(DAT_000c18c4,2);
  DAT_000c18c4._3_1_ = SUB41(DAT_000c18c4,3);
  DAT_000c18c8._0_1_ = (char)DAT_000c18c8;
  DAT_000c18c8._1_1_ = SUB41(DAT_000c18c8,1);
  DAT_000c18c8._2_1_ = SUB41(DAT_000c18c8,2);
  DAT_000c18c8._3_1_ = SUB41(DAT_000c18c8,3);
  DAT_000c18cc._0_1_ = (char)DAT_000c18cc;
  DAT_000c18cc._1_1_ = SUB41(DAT_000c18cc,1);
  DAT_000c18cc._2_1_ = SUB41(DAT_000c18cc,2);
  DAT_000c18cc._3_1_ = SUB41(DAT_000c18cc,3);
  DAT_000c18d0._0_1_ = (char)DAT_000c18d0;
  DAT_000c18d0._1_1_ = SUB41(DAT_000c18d0,1);
  DAT_000c18d0._2_1_ = SUB41(DAT_000c18d0,2);
  DAT_000c18d0._3_1_ = SUB41(DAT_000c18d0,3);
  return iVar6;
}
