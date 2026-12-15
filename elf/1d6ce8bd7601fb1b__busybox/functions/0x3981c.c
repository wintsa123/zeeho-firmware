// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086128、FUN_0008b934、FUN_00097610、FUN_0008b908、FUN_00097892，使用字符串 "-d:lnopqxjv"，并访问全局量 DAT_000d91f4，按多分支选择处理路径。
// 名称：FUN_0003981c
// 地址：0x3981c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003981c(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int local_ec;
  int local_e8;
  int local_d4;
  int local_d0;
  undefined1 auStack_cc [2];
  ushort local_ca;
  ushort local_c8;
  ushort local_c6;
  ushort local_c4;
  uint local_c2;
  int local_be;
  int local_ba;
  ushort local_b6;
  undefined2 local_b4;
  char *local_b0;
  int iStack_ac;
  undefined4 local_a8;
  int iStack_a4;
  undefined4 local_a0;
  int iStack_9c;
  undefined4 local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  int local_84;
  uint local_80;
  int iStack_7c;
  byte local_78 [84];

  local_ec = 0;
  pcVar6 = (char *)0x0;
  iVar12 = -1;
  iVar9 = 0;
  uVar8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  iVar11 = 0;
  while( true ) {
    iVar1 = FUN_00086128(param_1,param_2,"-d:lnopqxjv");
    iVar4 = DAT_000d91f4;
    if (iVar1 == -1) break;
    if (iVar1 == 1) {
      if (pcVar6 == (char *)0x0) {
        iVar4 = FUN_0008b934(DAT_000dafdc);
        pcVar6 = (char *)FUN_00097610(iVar4 + 5);
        FUN_0008b908(pcVar6,DAT_000dafdc);
      }
      else {
        piVar10 = &local_d4;
        if (-1 < (int)(uVar8 << 0x1e)) {
          piVar10 = &local_d0;
        }
        FUN_00097892(piVar10);
      }
    }
    else {
      switch(iVar1) {
      case 100:
        iVar11 = DAT_000dafdc;
        break;
      default:
        goto switchD_000398f2_caseD_65;
      case 0x6a:
        uVar8 = uVar8 | 4;
        break;
      case 0x6c:
      case 0x76:
        uVar8 = uVar8 | 1;
        break;
      case 0x6e:
        iVar9 = 1;
        break;
      case 0x6f:
        iVar9 = 2;
        break;
      case 0x70:
        iVar12 = 1;
      case 0x71:
        local_ec = local_ec + 1;
        break;
      case 0x78:
        uVar8 = uVar8 | 2;
      }
    }
  }
  piVar10 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    if (pcVar6 != (char *)0x0) goto LAB_0003987a;
switchD_000398f2_caseD_65:
    FUN_000812cc();
  }
  else {
    iVar1 = FUN_0008b934();
    pcVar6 = (char *)FUN_00097610(iVar1 + 5);
    FUN_0008b908(pcVar6,*(undefined4 *)(param_2 + iVar4 * 4));
    while (piVar10 = piVar10 + 1, *piVar10 != 0) {
      FUN_00097892(&local_d0);
    }
LAB_0003987a:
    if ((*pcVar6 == '-') && (pcVar6[1] == '\0')) {
      FUN_00080e28(0,3);
      if (iVar9 == 0) {
        iVar9 = 1;
      }
      goto LAB_00039892;
    }
  }
  iVar4 = FUN_0008b934(pcVar6);
  pcVar7 = pcVar6 + iVar4;
  iVar4 = FUN_00085074(pcVar6,0);
  if (iVar4 < 0) {
    FUN_0008b908(pcVar7,&DAT_000ab5b1);
    iVar4 = FUN_00085074(pcVar6,0);
    if (iVar4 < 0) {
      FUN_0008b908(pcVar7,&DAT_000ab5b6);
      iVar4 = FUN_00085074(pcVar6,0);
      if (iVar4 < 0) {
        pcVar2 = "can\'t open %s[.zip]";
        *pcVar7 = '\0';
LAB_000399bc:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8(pcVar2,pcVar6);
      }
    }
  }
  FUN_00097766(iVar4,3);
LAB_00039892:
  if (iVar11 != 0) {
    FUN_00080d34(iVar11);
  }
  if (local_ec < 2) {
    if (local_ec == 0) {
      FUN_0008a950("Archive:  %s\n",pcVar6);
    }
    if ((int)(uVar8 << 0x1f) < 0) {
      FUN_0008f540("  Length      Date    Time    Name\n---------  ---------- -----   ----");
    }
  }
  pcVar7 = (char *)0x0;
  local_e8 = 0;
  iVar11 = 0;
LAB_000398ba:
  while( true ) {
    FUN_0001c630(3,&local_b0,4);
    if (local_b0 == (char *)0x2014b50) {
      if (((int)(uVar8 << 0x1f) < 0) && (local_ec < 2)) {
        FUN_0008a950(" --------%21s-------\n%9lu%21s%u files\n",&DAT_000a750b,iVar11,&DAT_000a750b,
                     local_e8);
      }
      return 0;
    }
    if (local_b0 != (char *)0x8074b50) break;
    FUN_00093504(0xc,0);
  }
  if (local_b0 == (char *)0x4034b50) {
    FUN_0001c630(3,auStack_cc,0x1a);
    if (-1 < (int)((uint)local_ca << 0x1c)) {
      if ((int)((uint)local_ca << 0x1f) < 0) {
        pcVar6 = "1 (encryption)";
        goto LAB_000399e6;
      }
      FUN_0008603c(pcVar7);
      if (0xfff < local_b6) {
        pcVar6 = "bad archive";
        goto LAB_00039a00;
      }
      pcVar7 = (char *)FUN_000976be(local_b6 + 1);
      FUN_0001c630(3,pcVar7,local_b6);
      FUN_00093504(local_b4,0);
      uVar3 = FUN_00035f10(pcVar7);
      FUN_00090798(pcVar7,uVar3);
      iVar4 = FUN_0009331e(local_d4,pcVar7);
      if ((iVar4 == 0) && ((local_d0 == 0 || (iVar4 = FUN_0009331e(local_d0,pcVar7), iVar4 != 0))))
      {
        if ((int)(uVar8 << 0x1f) < 0) {
          FUN_0009d060(&local_b0,"%02u-%02u-%04u %02u:%02u",(local_c4 & 0x1ff) >> 5,local_c4 & 0x1f,
                       (local_c4 >> 9) + 0x7bc,local_c6 >> 0xb,(local_c6 & 0x7ff) >> 5);
          FUN_0008a950("%9u  %s   %s\n",local_ba,&local_b0,pcVar7);
          iVar11 = iVar11 + local_ba;
          goto LAB_00039ab0;
        }
        if (iVar12 != 1) {
          if ((int)(uVar8 << 0x1d) < 0) {
            uVar3 = FUN_00097984(pcVar7);
            FUN_00090798(pcVar7,uVar3);
          }
          if (*pcVar7 != '\0') {
            iVar4 = FUN_000978a8(pcVar7,0x2f);
            if (iVar4 == 0) {
LAB_00039a88:
              uVar5 = FUN_00039454(pcVar7);
              if (uVar5 == 0xffffffff) goto LAB_00039be8;
              if (iVar9 == 1) goto LAB_00039ab0;
              if ((uVar5 & 0xf000) != 0x8000) {
LAB_00039aa2:
                pcVar6 = "regular file";
                goto LAB_00039b8e;
              }
              if (iVar9 == 2) goto LAB_00039be8;
              FUN_0008a950("replace %s? [y]es, [n]o, [A]ll, [N]one, [r]ename: ",pcVar7);
              FUN_000397f4(local_78);
              uVar5 = FUN_00039454(pcVar7);
              if ((uVar5 & 0xf000) != 0x8000) goto LAB_00039aa2;
              if (local_78[0] == 0x79) goto LAB_00039be8;
              if (local_78[0] < 0x7a) {
                if (local_78[0] == 0x72) {
                  FUN_0008a950("new name: ");
                  FUN_000397f4(local_78);
                  FUN_0008603c(pcVar7);
                  pcVar7 = (char *)FUN_00097514(local_78);
                  FUN_00091360();
                  goto LAB_00039a88;
                }
                if (local_78[0] < 0x73) {
                  if (local_78[0] == 0x6e) goto LAB_00039ab0;
                  if (0x6e < local_78[0]) goto LAB_00039bde;
                  if (local_78[0] == 0x41) {
                    iVar9 = 2;
                    goto LAB_00039be8;
                  }
                  if (local_78[0] == 0x4e) {
                    iVar9 = 1;
                    goto LAB_00039ab0;
                  }
                }
              }
LAB_00039bde:
              FUN_0008a950("error: invalid response [%c]\n");
              goto LAB_00039a88;
            }
            uVar5 = FUN_00039454(pcVar7);
            if (uVar5 == 0xffffffff) {
              if (local_ec == 0) {
                FUN_0008a950("   creating: %s\n",pcVar7);
              }
              FUN_000934de(pcVar7);
              iVar4 = FUN_0001db38(pcVar7,0x1ff,0x80000000);
              if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00080764();
              }
            }
            else if ((uVar5 & 0xf000) != 0x4000) {
              pcVar6 = "directory";
LAB_00039b8e:
                    /* WARNING: Subroutine does not return */
              FUN_000974c8("\'%s\' exists but is not a %s",pcVar7,pcVar6);
            }
          }
          goto LAB_00039ab0;
        }
        goto LAB_00039bfa;
      }
LAB_00039ab0:
      FUN_00093504(local_be,0);
      goto LAB_00039c22;
    }
    pcVar6 = "8 (streaming)";
LAB_000399e6:
    pcVar2 = "zip flag %s is not supported";
  }
  else {
    pcVar2 = "invalid zip magic %08X";
    pcVar6 = local_b0;
  }
  goto LAB_000399bc;
LAB_00039be8:
  FUN_000934de(pcVar7);
  iVar12 = FUN_0009777e(pcVar7,0x8241);
LAB_00039bfa:
  if (local_ec == 0) {
    FUN_0008a950("  inflating: %s\n",pcVar7);
  }
  pcVar6 = (char *)(uint)local_c8;
  if (pcVar6 == (char *)0x0) {
    if (local_ba != 0) {
      FUN_00080ff4(3,iVar12,local_ba,0);
    }
LAB_00039c1c:
    if (iVar12 != 1) {
      FUN_0009ea74(iVar12);
    }
LAB_00039c22:
    local_e8 = local_e8 + 1;
    goto LAB_000398ba;
  }
  iStack_ac = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_b0 = (char *)0x0;
  local_a0 = 0;
  local_98 = 0;
  local_88 = local_be;
  local_84 = 0;
  local_90 = 0;
  local_80 = 0;
  local_a8 = 3;
  iStack_a4 = iVar12;
  iStack_9c = iStack_ac;
  iStack_94 = iStack_ac;
  iStack_8c = iStack_ac;
  iStack_7c = iStack_ac;
  if (pcVar6 != (char *)0x8) {
    pcVar2 = "unsupported method %u";
    goto LAB_000399bc;
  }
  piVar10 = (int *)FUN_000976be(0x210);
  piVar10[10] = local_88;
  piVar10[0xb] = local_84;
  piVar10[0xc] = 4;
  iVar4 = FUN_00097610(0x4000);
  piVar10[9] = iVar4;
  FUN_00038a84(piVar10,&local_b0);
  FUN_0008603c(piVar10[9]);
  uVar5 = piVar10[2];
  iVar4 = *piVar10;
  iVar1 = piVar10[1];
  local_90 = iVar4;
  iStack_8c = iVar1;
  local_80 = uVar5;
  FUN_0008603c(piVar10);
  if (extraout_r1 < 0) {
    pcVar6 = "inflate error";
  }
  else {
    if (local_c2 == ~uVar5) {
      if (iVar1 != 0 || local_ba != iVar4) {
        FUN_000974ac("bad length");
      }
      goto LAB_00039c1c;
    }
    pcVar6 = "crc error";
  }
LAB_00039a00:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar6);
}
