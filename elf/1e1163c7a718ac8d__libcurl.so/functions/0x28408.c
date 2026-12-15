// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003d024、FUN_0003cddc、FUN_00020e30、FUN_00026248、FUN_00020dc4，使用字符串 "We got a 421 - timeout"，并访问全局量 LAB_000288ea，按多分支选择处理路径。
// 名称：FUN_00028408
// 地址：0x28408
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00028408(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  size_t sVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  char cVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  byte *pbVar14;
  char *pcVar15;
  char *pcVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  undefined8 uVar25;
  int local_dc;
  uint local_d8;
  int iStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int iStack_c8;
  int local_c4;
  int local_c0;
  undefined8 local_a8;
  char acStack_a0 [124];

  iVar19 = param_2 + 0x248;
  local_dc = 0;
  if (*(int *)(param_2 + 0x260) != 0) {
    iVar19 = FUN_0003d024(param_1,iVar19);
    return iVar19;
  }
  uVar25 = FUN_0003cddc(param_1,*(undefined4 *)(param_2 + 0x108),iVar19,&local_a8,&local_dc);
  uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
  *(uint *)(param_1 + 0xba8) = (uint)local_a8;
  if ((uint)local_a8 == 0x1a5) {
    FUN_00020e30(param_1,"We got a 421 - timeout");
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0;
    return 0x1c;
  }
  if ((int)uVar25 != 0) {
    return (int)uVar25;
  }
  if ((uint)local_a8 == 0) {
    return 0;
  }
  cVar10 = *(char *)(param_2 + 0x2de);
  switch(cVar10) {
  case '\x01':
    if ((uint)local_a8 == 0xe6) {
      if ((*(byte *)(param_1 + 0x671) < 2) || ((int)((uint)*(byte *)(param_2 + 0x1b2) << 0x1b) < 0))
      {
        iVar19 = FUN_00026248(param_1,0xe6);
        return iVar19;
      }
    }
    else {
      if ((uint)local_a8 != 0xdc) {
        FUN_00020dc4(param_1,"Got a %03d ftp-server response when 220 was expected",(uint)local_a8);
        return 8;
      }
      if ((*(char *)(param_1 + 0x671) == '\0') ||
         ((int)((uint)*(byte *)(param_2 + 0x1b2) << 0x1b) < 0)) {
LAB_000288ea:
        iVar19 = FUN_000261b8(param_1,param_2);
        return iVar19;
      }
    }
    *(undefined4 *)(param_2 + 0x2d8) = 0;
    if (*(byte *)(param_1 + 0x491) < 2) {
      *(undefined4 *)(param_2 + 0x2d0) = 0;
      *(undefined4 *)(param_2 + 0x2d4) = 1;
    }
    else {
      if (*(byte *)(param_1 + 0x491) != 2) {
        FUN_00020dc4(param_1,"unsupported parameter to CURLOPT_FTPSSLAUTH: %d");
        return 0x30;
      }
      *(undefined4 *)(param_2 + 0x2d0) = 1;
      *(undefined4 *)(param_2 + 0x2d4) = 0xffffffff;
    }
    iVar19 = FUN_0003cdc0(param_1,iVar19,"AUTH %s",
                          *(undefined4 *)(&DAT_00074438 + *(int *)(param_2 + 0x2d0) * 4));
    if (iVar19 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 2;
    }
    break;
  case '\x02':
    if (*(int *)(param_2 + 0x24c) != 0) {
      return 8;
    }
    if ((uint)local_a8 == 0x14e || (uint)local_a8 == 0xea) {
      iVar19 = FUN_0001cdd8(param_2);
      if ((iVar19 != 0) || (iVar19 = FUN_00056f80(param_1,param_2,0), iVar19 == 0)) {
        iVar19 = FUN_0001ccf4(param_1,0,1,&local_a8);
        if (iVar19 == 0) {
          *(byte *)(param_2 + 0x1b2) = *(byte *)(param_2 + 0x1b2) & 0xe7 | 0x10;
          iVar19 = FUN_000261b8(param_1,param_2);
          return iVar19;
        }
        return iVar19;
      }
    }
    else {
      if (*(int *)(param_2 + 0x2d8) < 1) {
        iVar4 = *(int *)(param_2 + 0x2d4) + *(int *)(param_2 + 0x2d0);
        *(int *)(param_2 + 0x2d8) = *(int *)(param_2 + 0x2d8) + 1;
        *(int *)(param_2 + 0x2d0) = iVar4;
        iVar19 = FUN_0003cdc0(param_1,iVar19,"AUTH %s",*(undefined4 *)(&DAT_00074438 + iVar4 * 4));
        return iVar19;
      }
      if (*(byte *)(param_1 + 0x671) < 2) goto LAB_000288ea;
    }
LAB_00028986:
    iVar19 = 0x40;
    break;
  case '\x03':
  case '\x04':
    iVar19 = FUN_00026248(param_1,(uint)local_a8);
    break;
  case '\x05':
    if ((uint)local_a8 == 0xe6) {
      iVar19 = FUN_000261f8(param_1);
    }
    else {
      iVar19 = 0xb;
      FUN_00020dc4(param_1,"ACCT rejected by server: %03d",(uint)local_a8);
    }
    break;
  case '\x06':
    if (*(char *)(param_1 + 0x671) == '\x02') {
      uVar6 = 0x43;
    }
    else {
      uVar6 = 0x50;
    }
    iVar19 = FUN_0003cdc0(param_1,iVar19,"PROT %c",uVar6);
    if (iVar19 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 7;
    }
    break;
  case '\a':
    if ((uint)local_a8 - 200 < 100) {
      *(byte *)(param_2 + 0x1b2) =
           *(byte *)(param_2 + 0x1b2) & 0xf7 | (*(byte *)(param_1 + 0x671) != 2) << 3;
    }
    else if (2 < *(byte *)(param_1 + 0x671)) goto LAB_00028986;
    if (*(char *)(param_1 + 0x492) != '\0') {
      iVar19 = FUN_0003cdc0(param_1,iVar19,"%s","CCC");
      if (iVar19 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 8;
        return 0;
      }
      return iVar19;
    }
    iVar19 = FUN_0003cdc0(param_1,iVar19,"%s",&DAT_0005a5f8);
    goto joined_r0x000288c0;
  case '\b':
    if (((int)(uint)local_a8 < 500) && (iVar4 = FUN_000570b4(param_1,0), iVar4 != 0)) {
      FUN_00020dc4(param_1,"Failed to clear the command channel (CCC)");
      return iVar4;
    }
    iVar19 = FUN_0003cdc0(param_1,iVar19,"%s",&DAT_0005a5f8);
joined_r0x000288c0:
    if (iVar19 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 9;
    }
    break;
  case '\t':
    if ((uint)local_a8 == 0x101) {
      iVar4 = *(int *)(param_1 + 0x470);
      iVar18 = *(int *)(param_1 + 0x7d8);
      pcVar7 = (char *)(iVar18 + 4);
      pcVar16 = (char *)(*DAT_00075870)(local_dc + 1);
      if (pcVar16 == (char *)0x0) {
        return 0x1b;
      }
      pcVar15 = (char *)(*(int *)(param_1 + 0x7d8) + iVar4);
      if (pcVar7 < pcVar15) {
        do {
          pcVar12 = pcVar7;
          cVar10 = *pcVar12;
          pcVar7 = pcVar12;
          if (cVar10 == '\"' || (cVar10 == '\0' || cVar10 == '\n')) goto LAB_00028cbe;
          pcVar7 = pcVar12 + 1;
        } while (pcVar15 != pcVar12 + 1);
        cVar10 = pcVar12[1];
        pcVar7 = pcVar15;
      }
      else {
        cVar10 = *(char *)(iVar18 + 4);
      }
LAB_00028cbe:
      if (cVar10 == '\"') {
        cVar10 = pcVar7[1];
        pcVar15 = pcVar16;
        while (cVar10 != '\0') {
          pcVar12 = pcVar7 + 1;
          if ((cVar10 == '\"') && (pcVar12 = pcVar7 + 2, pcVar7[2] != '\"')) {
            *pcVar15 = '\0';
            if ((*(int *)(param_2 + 0x2b8) == 0) && (*pcVar16 != '/')) {
              iVar19 = FUN_0003cdc0(param_1,iVar19,"%s",&DAT_0005b044);
              if (iVar19 == 0) {
                (*DAT_00075874)(*(undefined4 *)(param_2 + 0x298));
                *(char **)(param_2 + 0x298) = pcVar16;
                FUN_00020e30(param_1,"Entry path is \'%s\'",pcVar16);
                *(undefined4 *)(param_1 + 0xa70) = *(undefined4 *)(param_2 + 0x298);
                *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 10;
                return 0;
              }
              (*DAT_00075874)(pcVar16);
              return iVar19;
            }
            (*DAT_00075874)(*(undefined4 *)(param_2 + 0x298));
            *(char **)(param_2 + 0x298) = pcVar16;
            FUN_00020e30(param_1,"Entry path is \'%s\'",pcVar16);
            *(undefined4 *)(param_1 + 0xa70) = *(undefined4 *)(param_2 + 0x298);
            goto switchD_00028468_default;
          }
          *pcVar15 = cVar10;
          pcVar15 = pcVar15 + 1;
          pcVar7 = pcVar12;
          cVar10 = pcVar12[1];
        }
        *pcVar15 = '\0';
      }
      (*DAT_00075874)(pcVar16);
      FUN_00020e30(param_1,"Failed to figure out path");
    }
  default:
switchD_00028468_default:
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0;
    iVar19 = 0;
    break;
  case '\n':
    if ((uint)local_a8 == 0xd7) {
      iVar4 = *(int *)(param_1 + 0x7d8);
      pbVar8 = (byte *)(iVar4 + 4);
      pbVar14 = (byte *)(*DAT_00075870)(local_dc + 1);
      if (pbVar14 == (byte *)0x0) {
        return 0x1b;
      }
      bVar2 = *(byte *)(iVar4 + 4);
      while (bVar2 == 0x20) {
        pbVar8 = pbVar8 + 1;
        bVar2 = *pbVar8;
      }
      pbVar3 = pbVar14;
      while ((bVar2 & 0xdf) != 0) {
        *pbVar3 = bVar2;
        pbVar8 = pbVar8 + 1;
        pbVar3 = pbVar3 + 1;
        bVar2 = *pbVar8;
      }
      *pbVar3 = 0;
      iVar4 = curl_strequal(pbVar14,"OS/400");
      if (iVar4 != 0) {
        iVar19 = FUN_0003cdc0(param_1,iVar19,"%s","SITE NAMEFMT 1");
        if (iVar19 == 0) {
          (*DAT_00075874)(*(undefined4 *)(param_2 + 0x2b8));
          iVar19 = *(int *)(param_1 + 0xc);
          *(byte **)(param_2 + 0x2b8) = pbVar14;
          *(undefined1 *)(iVar19 + 0x2de) = 0xb;
          return 0;
        }
        (*DAT_00075874)(pbVar14);
        return iVar19;
      }
      (*DAT_00075874)(*(undefined4 *)(param_2 + 0x2b8));
      *(byte **)(param_2 + 0x2b8) = pbVar14;
    }
    goto switchD_00028468_default;
  case '\v':
    if ((uint)local_a8 == 0xfa) {
      iVar19 = FUN_0003cdc0(param_1,iVar19,"%s",&DAT_0005a5f8);
      if (iVar19 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 9;
        return 0;
      }
      return 0;
    }
    goto switchD_00028468_default;
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
    if (((int)(uint)local_a8 < 400) || (*(int *)(param_2 + 0x2d4) != 0)) {
      iVar19 = FUN_00027a10(param_1,0,cVar10);
    }
    else {
      iVar19 = 0x15;
      FUN_00020dc4(param_1,"QUOT command failed with %03d",(uint)local_a8);
    }
    break;
  case '\x10':
    if ((uint)local_a8 - 200 < 100) {
      iVar18 = *(int *)(param_2 + 0x2cc);
      iVar4 = iVar18 + 1;
      *(undefined4 *)(param_2 + 0x2d4) = 0;
      *(int *)(param_2 + 0x2cc) = iVar4;
      if (*(int *)(param_2 + 0x2c8) < iVar4) {
        iVar19 = FUN_000279d0(param_1);
      }
      else {
        iVar19 = FUN_0003cdc0(param_1,iVar19,"CWD %s",
                              *(undefined4 *)(*(int *)(param_2 + 0x2a0) + iVar18 * 4));
      }
    }
    else if (((*(char *)(param_1 + 0x4a4) == '\0') || (*(int *)(param_2 + 0x2cc) == 0)) ||
            (*(int *)(param_2 + 0x2d4) != 0)) {
      iVar19 = 9;
      FUN_00020dc4(param_1,"Server denied you to change to the given directory");
      *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) | 0x10;
    }
    else {
      uVar6 = *(undefined4 *)
               (*(int *)(param_2 + 0x2a0) + (*(int *)(param_2 + 0x2cc) + 0x3fffffff) * 4);
      *(uint *)(param_2 + 0x2d8) = (uint)(*(char *)(param_1 + 0x4a4) == '\x02');
      *(undefined4 *)(param_2 + 0x2d4) = 1;
      iVar19 = FUN_0003cdc0(param_1,iVar19,"MKD %s",uVar6);
      if (iVar19 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x11;
      }
    }
    break;
  case '\x11':
    if (((uint)local_a8 - 200 < 100) ||
       (iVar4 = *(int *)(param_2 + 0x2d8), *(int *)(param_2 + 0x2d8) = iVar4 + -1, iVar4 != 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x10;
      iVar19 = FUN_0003cdc0(param_1,iVar19,"CWD %s",
                            *(undefined4 *)
                             (*(int *)(param_2 + 0x2a0) +
                             (*(int *)(param_2 + 0x2cc) + 0x3fffffff) * 4));
    }
    else {
      iVar19 = 9;
      FUN_00020dc4(param_1,"Failed to MKD dir: %03d",(uint)local_a8);
    }
    break;
  case '\x12':
    iVar19 = *(int *)(param_1 + 0x10c);
    if ((uint)local_a8 == 0xd5) {
      iVar4 = *(int *)(param_1 + 0xc);
      iVar18 = *(int *)(param_1 + 0x7d8);
      sVar5 = strlen((char *)(iVar18 + 4));
      if (0xd < sVar5) {
        iVar13 = (*(byte *)(iVar18 + 10) - 0x30) * 10 + (*(byte *)(iVar18 + 0xb) - 0x30);
        iVar20 = (*(byte *)(iVar18 + 8) - 0x30) * 10 + (*(byte *)(iVar18 + 9) - 0x30);
        iVar9 = (*(byte *)(iVar18 + 0xc) - 0x30) * 10 + (*(byte *)(iVar18 + 0xd) - 0x30);
        iVar21 = (*(byte *)(iVar18 + 0xe) - 0x30) * 10 + (*(byte *)(iVar18 + 0xf) - 0x30);
        bVar24 = SBORROW4(iVar13,0x1f);
        iVar1 = iVar13 + -0x1f;
        bVar23 = iVar13 == 0x1f;
        if (iVar13 < 0x20) {
          bVar24 = SBORROW4(iVar20,0xc);
          iVar1 = iVar20 + -0xc;
          bVar23 = iVar20 == 0xc;
        }
        iVar22 = (*(byte *)(iVar18 + 0x10) - 0x30) * 10 + (*(byte *)(iVar18 + 0x11) - 0x30);
        if (iVar22 < 0x3d && (iVar21 < 0x3c && (iVar9 < 0x18 && (bVar23 || iVar1 < 0 != bVar24)))) {
          curl_msnprintf(&local_a8,0x18,"%04d%02d%02d %02d:%02d:%02d GMT",
                         ((*(byte *)(iVar18 + 4) - 0x30) * 10 + (*(byte *)(iVar18 + 5) - 0x30)) *
                         100 + (*(byte *)(iVar18 + 6) - 0x30) * 10 + (*(byte *)(iVar18 + 7) - 0x30),
                         iVar20,iVar13,iVar9,iVar21,iVar22);
          uVar6 = FUN_0003caa0(&local_a8);
          *(undefined4 *)(param_1 + 0xbb4) = uVar6;
        }
      }
      if ((((int)((uint)*(byte *)(param_1 + 0x117) << 0x1d) < 0) && (*(int *)(iVar4 + 0x29c) != 0))
         && ((*(char *)(param_1 + 0x673) < '\0' && (-1 < *(int *)(param_1 + 0xbb4))))) {
        iVar4 = FUN_0003cad0(*(int *)(param_1 + 0xbb4),&local_d8);
        if (iVar4 != 0) {
          return iVar4;
        }
        if (local_c0 == 0) {
          local_c0 = 6;
        }
        else {
          local_c0 = local_c0 + -1;
        }
        uVar6 = curl_msnprintf(&local_a8,0x80,
                               "Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
                               *(undefined4 *)(&DAT_00074860 + local_c0 * 4),local_cc,
                               *(undefined4 *)(&DAT_0007487c + iStack_c8 * 4),local_c4 + 0x76c,
                               local_d0,iStack_d4,local_d8);
        iVar4 = FUN_000400e4(param_1,3,&local_a8,uVar6);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
    }
    else if ((uint)local_a8 == 0x226) {
      FUN_00020e30(param_1,"MDTM failed: file does not exist or permission problem, continuing");
    }
    else {
      FUN_00020e30(param_1,"unsupported MDTM reply format");
    }
    if (*(char *)(param_1 + 0x388) != '\0') {
      iVar4 = *(int *)(param_1 + 0xbb4);
      if ((iVar4 < 1) || (iVar18 = *(int *)(param_1 + 900), iVar18 < 1)) {
        FUN_00020e30(param_1,"Skipping time comparison");
      }
      else if (*(char *)(param_1 + 0x388) == '\x02') {
        if (iVar18 < iVar4) {
          FUN_00020e30(param_1,"The requested document is not old enough");
          iVar4 = *(int *)(param_1 + 0xc);
          *(undefined4 *)(iVar19 + 8) = 2;
          *(byte *)(param_1 + 0xc68) = *(byte *)(param_1 + 0xc68) | 1;
          *(undefined1 *)(iVar4 + 0x2de) = 0;
          return 0;
        }
      }
      else if (iVar4 <= iVar18) {
        FUN_00020e30(param_1,"The requested document is not new enough");
        iVar4 = *(int *)(param_1 + 0xc);
        *(undefined4 *)(iVar19 + 8) = 2;
        *(byte *)(param_1 + 0xc68) = *(byte *)(param_1 + 0xc68) | 1;
        *(undefined1 *)(iVar4 + 0x2de) = 0;
        return 0;
      }
    }
    iVar19 = FUN_0002798c(param_1);
    break;
  case '\x13':
  case '\x14':
  case '\x15':
  case '\x16':
    iVar19 = FUN_00027c78(param_1,(uint)local_a8,cVar10);
    break;
  case '\x17':
  case '\x18':
  case '\x19':
    local_d8 = 0xffffffff;
    iStack_d4 = -1;
    if ((uint)local_a8 == 0xd5) {
      pcVar15 = (char *)(*(int *)(param_1 + 0x7d8) + 4);
      pcVar16 = strchr(pcVar15,0xd);
      pcVar7 = pcVar15;
      if (pcVar16 != (char *)0x0) {
        do {
          pcVar12 = pcVar16 + -1;
          pcVar7 = pcVar16;
          if (9 < (byte)pcVar16[-1] - 0x30) goto LAB_00028d16;
          pcVar16 = pcVar12;
        } while (pcVar15 < pcVar12);
        pcVar7 = pcVar12;
      }
LAB_00028d16:
      FUN_00046dd0(pcVar7,0,10,&local_d8);
      if (cVar10 == '\x17') {
        uVar6 = extraout_r1;
        if (iStack_d4 != -1 || local_d8 != 0xffffffff) {
          uVar6 = curl_msnprintf(&local_a8,0x80,"Content-Length: %lld\r\n",iStack_d4,local_d8,
                                 iStack_d4);
          uVar25 = FUN_000400e4(param_1,3,&local_a8,uVar6);
          uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
          if ((int)uVar25 != 0) {
            return (int)uVar25;
          }
        }
LAB_00028d5e:
        FUN_0003e650(param_1,uVar6,local_d8,iStack_d4);
        iVar19 = FUN_0002791c(param_1,*(undefined4 *)(param_1 + 0xc));
        return iVar19;
      }
LAB_00028600:
      if (cVar10 == '\x18') {
        FUN_0003e650(param_1);
        iVar19 = FUN_000264f4(param_1,extraout_r1_00,local_d8,iStack_d4);
        return iVar19;
      }
    }
    else {
      if ((uint)local_a8 != 0x226) {
        if (cVar10 == '\x17') goto LAB_00028d5e;
        goto LAB_00028600;
      }
      if (cVar10 != '\x19') {
        FUN_00020dc4(param_1,"The file does not exist");
        return 0x4e;
      }
    }
    *(uint *)(param_1 + 0xa88) = local_d8;
    *(int *)(param_1 + 0xa8c) = iStack_d4;
    iVar19 = FUN_00026764(param_1,1);
    break;
  case '\x1a':
  case '\x1b':
    if (cVar10 == '\x1b') {
      if ((uint)local_a8 == 0x15e) {
        iVar19 = FUN_0003cdc0(param_1,iVar19,"RETR %s",*(undefined4 *)(param_2 + 0x29c));
        if (iVar19 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x20;
        }
      }
      else {
        iVar19 = 0x1f;
        FUN_00020dc4(param_1,"Couldn\'t use REST");
      }
    }
    else {
      if ((uint)local_a8 == 0x15e) {
        acStack_a0[0xf] = 0;
        local_a8 = 0x722d747065636341;
        builtin_strncpy(acStack_a0,"anges: bytes\r\n",0xf);
        iVar19 = FUN_000400e4(param_1,3,&local_a8,0x16);
        if (iVar19 != 0) {
          return iVar19;
        }
      }
      iVar19 = FUN_00027bd0(param_1);
    }
    break;
  case '\x1c':
    if ((uint)local_a8 - 200 < 100) {
      FUN_00020e30(param_1,"Connect data stream actively");
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0;
      iVar19 = FUN_00028364(param_1);
    }
    else {
      iVar4 = *(int *)(param_1 + 0xc);
      iVar19 = *(int *)(iVar4 + 0x2d0);
      if (iVar19 == 0) {
        FUN_00020e30(param_1,"disabling EPRT usage");
        iVar18 = 1;
        *(byte *)(iVar4 + 0x1b2) = *(byte *)(iVar4 + 0x1b2) & 0xfb;
      }
      else {
        iVar18 = iVar19 + 1;
        if (iVar19 == 1) {
          FUN_00020dc4(param_1,"Failed to do PORT");
          return 0x1e;
        }
      }
      iVar19 = FUN_00026924(param_1,iVar18);
    }
    break;
  case '\x1d':
    if ((uint)local_a8 == 200) {
      iVar19 = FUN_00026668(param_1,param_2);
    }
    else {
      iVar19 = 0x54;
      FUN_00020dc4(param_1,"PRET command not accepted: %03d",(uint)local_a8);
    }
    break;
  case '\x1e':
    iVar19 = FUN_00026ee8(param_1,(uint)local_a8);
    break;
  case '\x1f':
  case ' ':
    iVar19 = *(int *)(param_1 + 0x10c);
    iVar4 = *(int *)(param_1 + 0xc);
    if ((uint)local_a8 != 0x7d && (uint)local_a8 != 0x96) {
      if (cVar10 == '\x1f' && (uint)local_a8 == 0x1c2) {
        *(undefined4 *)(iVar19 + 8) = 2;
        *(undefined1 *)(iVar4 + 0x2de) = 0;
        return 0;
      }
      FUN_00020dc4(param_1,"RETR response: %03d",(uint)local_a8);
      if ((cVar10 == ' ') && ((uint)local_a8 == 0x226)) {
        return 0x4e;
      }
      return 0x13;
    }
    local_a8 = 0xff;
    if (((cVar10 == '\x1f') || ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x19) < 0)) ||
       ((int)((uint)*(byte *)(param_1 + 0x677) << 0x1d) < 0)) {
      uVar11 = *(uint *)(iVar19 + 0x10);
      iVar19 = *(int *)(iVar19 + 0x14);
      if (-1 < iVar19) goto LAB_000284f4;
      uVar11 = 0xffffffff;
      iVar19 = -1;
LAB_000284f8:
      uVar17 = *(uint *)(param_1 + 0x88);
      iVar18 = *(int *)(param_1 + 0x8c);
      if (iVar18 < (int)(uint)(uVar17 == 0) ||
          (int)((iVar18 - iVar19) - (uint)(uVar17 < uVar11)) < 0 ==
          (SBORROW4(iVar18,iVar19) != SBORROW4(iVar18 - iVar19,(uint)(uVar17 < uVar11)))) {
        if (cVar10 != '\x1f') goto LAB_00028524;
        FUN_00020e30(param_1,"Maxdownload = %lld",uVar17,iVar18);
      }
      else {
        *(uint *)(param_1 + 0x80) = uVar17;
        *(int *)(param_1 + 0x84) = iVar18;
        local_a8 = *(undefined8 *)(param_1 + 0x88);
        FUN_00020e30(param_1,"Maxdownload = %lld",uVar17,iVar18);
        if (cVar10 != '\x1f') goto LAB_00028544;
      }
    }
    else {
      uVar11 = *(uint *)(iVar19 + 0x10);
      iVar19 = *(int *)(iVar19 + 0x14);
      if ((int)(uint)(uVar11 == 0) <= iVar19) {
LAB_000284f4:
        local_a8 = CONCAT44(iVar19,uVar11);
        goto LAB_000284f8;
      }
      pcVar16 = *(char **)(param_1 + 0x7d8);
      pcVar7 = strstr(pcVar16," bytes");
      if (pcVar7 != (char *)0x0) {
        pbVar8 = (byte *)(pcVar7 + -1);
        iVar19 = (int)pbVar8 - (int)pcVar16;
        if (iVar19 != 1) {
          do {
            pbVar14 = pbVar8 + -1;
            if (*pbVar8 == 0x28) break;
            if (9 < *pbVar8 - 0x30) goto LAB_00029138;
            pbVar8 = pbVar14;
          } while (pbVar14 + (iVar19 - (int)pcVar7) != (byte *)0x0);
        }
        FUN_00046dd0(pbVar8 + 1,0,10,&local_a8);
      }
LAB_00029138:
      uVar17 = *(uint *)(param_1 + 0x88);
      iVar18 = *(int *)(param_1 + 0x8c);
      if (((int)((iVar18 - local_a8._4_4_) - (uint)(uVar17 < (uint)local_a8)) < 0 ==
           (SBORROW4(iVar18,local_a8._4_4_) !=
           SBORROW4(iVar18 - local_a8._4_4_,(uint)(uVar17 < (uint)local_a8)))) ||
         (iVar18 < (int)(uint)(uVar17 == 0))) {
LAB_00028524:
        if ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x19) < 0) {
          local_a8 = 0xff;
        }
        FUN_00020e30(param_1,"Maxdownload = %lld",uVar17,iVar18);
      }
      else {
        *(uint *)(param_1 + 0x80) = uVar17;
        *(int *)(param_1 + 0x84) = iVar18;
        local_a8 = *(undefined8 *)(param_1 + 0x88);
        FUN_00020e30(param_1,"Maxdownload = %lld",uVar17,iVar18);
      }
LAB_00028544:
      FUN_00020e30(param_1,"Getting file with size: %lld",(uint)local_a8,local_a8._4_4_);
    }
    bVar2 = *(byte *)(param_1 + 0x674);
    *(char *)(iVar4 + 0x2df) = cVar10;
    *(uint *)(iVar4 + 0x2b0) = (uint)local_a8;
    *(int *)(iVar4 + 0x2b4) = local_a8._4_4_;
    if ((int)((uint)bVar2 << 0x1b) < 0) {
      iVar19 = FUN_00028100(param_1,&local_d8);
      if (iVar19 != 0) {
        return iVar19;
      }
      if ((local_d8 & 0xff) == 0) {
        FUN_00020e30(param_1,"Data conn was not available immediately");
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0;
        *(byte *)(iVar4 + 0x2e2) = *(byte *)(iVar4 + 0x2e2) | 0x20;
        return 0;
      }
      return 0;
    }
    goto LAB_000289ac;
  case '!':
    iVar19 = *(int *)(param_1 + 0xc);
    if (399 < (int)(uint)local_a8) {
      FUN_00020dc4(param_1,"Failed FTP upload: %0d",(uint)local_a8);
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0;
      return 0x19;
    }
    bVar2 = *(byte *)(param_1 + 0x674);
    *(undefined1 *)(iVar19 + 0x2df) = 0x21;
    if ((int)((uint)bVar2 << 0x1b) < 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0;
      iVar4 = FUN_00028100(param_1,&local_a8);
      if (iVar4 != 0) {
        return iVar4;
      }
      if ((char)local_a8 == '\0') {
        FUN_00020e30(param_1,"Data conn was not available immediately");
        *(byte *)(iVar19 + 0x2e2) = *(byte *)(iVar19 + 0x2e2) | 0x20;
        return 0;
      }
      return 0;
    }
LAB_000289ac:
    iVar19 = FUN_000273fc(param_1);
  }
  return iVar19;
}
