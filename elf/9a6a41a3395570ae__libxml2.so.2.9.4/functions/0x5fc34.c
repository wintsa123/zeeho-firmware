// 功能：实现 htmlParseChunk：解析输入并执行相应处理流程；调用 FUN_0005ae40、xmlBufGetInputBase、xmlParserInputBufferPush、xmlBufSetInputBaseCur、xmlBufUse，使用字符串 "htmlParseChunk: context error "，并访问全局量 LAB_0005fca6，按多分支选择处理路径。
// 名称：htmlParseChunk
// 地址：0x5fc34
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int htmlParseChunk(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  __int32_t **pp_Var6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  code *pcVar11;
  __int32_t *p_Var12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 unaff_r10;
  bool bVar17;
  bool bVar18;
  ushort local_40 [2];
  undefined1 auStack_3c [4];
  int local_38;
  undefined4 uStack_34;

  if ((param_1 == (int *)0x0) || (piVar13 = (int *)param_1[9], piVar13 == (int *)0x0)) {
    FUN_0005ae40(param_1,1,"htmlParseChunk: context error\n",0,0);
    return 1;
  }
  bVar17 = param_2 != 0;
  iVar16 = 0;
  if (bVar17) {
    iVar16 = param_3;
  }
  bVar3 = -1 < iVar16;
  bVar18 = param_3 != 0;
  if ((bVar17 && bVar18) && bVar3) {
    unaff_r10 = 1;
  }
  if ((!bVar17 || !bVar18) || !bVar3) {
    unaff_r10 = 0;
  }
  if ((bVar17 && bVar18) && bVar3) {
    iVar16 = *piVar13;
    if ((iVar16 != 0) && (param_1[0x2b] != -1)) {
      uVar4 = xmlBufGetInputBase(*(undefined4 *)(iVar16 + 0x10),piVar13);
      puVar15 = (undefined4 *)param_1[9];
      iVar8 = puVar15[3];
      iVar5 = puVar15[4];
      iVar16 = xmlParserInputBufferPush(*puVar15,param_3,param_2);
      if (iVar16 < 0) {
        param_1[0x15] = -1;
        param_1[0x35] = 1;
        return -1;
      }
      xmlBufSetInputBaseCur
                (*(undefined4 *)(*(int *)param_1[9] + 0x10),(int *)param_1[9],uVar4,iVar5 - iVar8);
      goto LAB_0005fca6;
    }
LAB_0005fcb0:
    bVar17 = param_4 != 0;
    if (iVar16 == 0) goto LAB_0005fe0e;
LAB_0005fcd0:
    iVar16 = xmlBufUse(*(undefined4 *)(iVar16 + 0x10));
    iVar5 = piVar13[3];
    pcVar10 = (char *)piVar13[4];
    iVar16 = iVar16 - ((int)pcVar10 - iVar5);
    piVar14 = piVar13;
    if (iVar16 != 0 || !bVar17) {
      do {
        if (iVar16 < 1) goto switchD_0005fd04_caseD_ffffffff;
        cVar1 = *pcVar10;
        if (cVar1 == '\0') {
          piVar13 = (int *)param_1[9];
          iVar16 = piVar13[4];
          iVar5 = piVar13[8];
          param_1[0x32] = param_1[0x32] + 1;
          piVar13[4] = iVar16 + 1;
          piVar13[8] = iVar5 + 1;
          goto LAB_0005fe06;
        }
        switch(param_1[0x2b]) {
        case 0:
          if (((byte)(cVar1 - 9) < 0x18) &&
             ((int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0)) {
            FUN_0005b130(param_1);
            if (*piVar14 == 0) {
              pcVar10 = (char *)piVar14[4];
              iVar16 = piVar14[6] - ((int)pcVar10 - piVar14[3]);
            }
            else {
              iVar16 = xmlBufUse(*(undefined4 *)(*piVar14 + 0x10));
              pcVar10 = (char *)piVar14[4];
              iVar16 = iVar16 - ((int)pcVar10 - piVar14[3]);
            }
          }
          iVar5 = *param_1;
          if (iVar5 != 0) {
            pcVar11 = *(code **)(iVar5 + 0x2c);
            if (pcVar11 == (code *)0x0) {
LAB_000600ee:
              if ((*(code **)(iVar5 + 0x30) != (code *)0x0) && (param_1[0x35] == 0)) {
                (**(code **)(iVar5 + 0x30))(param_1[1]);
              }
            }
            else {
              iVar5 = param_1[1];
              uVar4 = __xmlDefaultSAXLocator();
              (*pcVar11)(iVar5,uVar4);
              iVar5 = *param_1;
              if (iVar5 != 0) goto LAB_000600ee;
            }
            pcVar10 = (char *)piVar14[4];
          }
          if (*pcVar10 == '<' && pcVar10[1] == '!') {
            pp_Var6 = __ctype_toupper_loc();
            piVar13 = (int *)param_1[9];
            iVar5 = piVar13[4];
            p_Var12 = *pp_Var6;
            if (((((p_Var12[*(byte *)(iVar5 + 2)] == 0x44) &&
                  (p_Var12[*(byte *)(iVar5 + 3)] == 0x4f)) &&
                 (p_Var12[*(byte *)(iVar5 + 4)] == 0x43)) &&
                ((p_Var12[*(byte *)(iVar5 + 5)] == 0x54 && (p_Var12[*(byte *)(iVar5 + 6)] == 0x59)))
                ) && ((p_Var12[*(byte *)(iVar5 + 7)] == 0x50 &&
                      (p_Var12[*(byte *)(iVar5 + 8)] == 0x45)))) {
LAB_0006016a:
              if ((param_4 == 0) &&
                 (iVar5 = FUN_0005bc2c(piVar13,param_1 + 0x33,0x3e,0,0,0,1), iVar5 < 0))
              goto LAB_000605b4;
              FUN_0005c87c(param_1);
              piVar13 = (int *)param_1[9];
              param_1[0x2b] = 4;
              goto LAB_0005fe00;
            }
          }
          else {
            piVar13 = (int *)param_1[9];
          }
          param_1[0x2b] = 1;
          goto LAB_0005fe00;
        case 1:
          FUN_0005b130(param_1);
          if (*piVar14 == 0) {
            pcVar10 = (char *)piVar14[4];
            iVar16 = piVar14[6] - ((int)pcVar10 - piVar14[3]);
          }
          else {
            iVar16 = xmlBufUse(*(undefined4 *)(*piVar14 + 0x10));
            pcVar10 = (char *)piVar14[4];
            iVar16 = iVar16 - ((int)pcVar10 - piVar14[3]);
          }
          if (0 < iVar16) {
            if (iVar16 == 1) {
              if (param_4 == 0) goto LAB_000605b4;
LAB_00060514:
              piVar13 = (int *)param_1[9];
LAB_00060094:
              param_1[0x2b] = 6;
            }
            else {
              if (pcVar10[1] == '!' && *pcVar10 == '<') {
                if ((pcVar10[2] == '-') && (pcVar10[3] == '-')) {
                  if ((param_4 == 0) &&
                     (iVar5 = FUN_0005bc2c(param_1[9],param_1 + 0x33,0x2d,0x2d,0x3e,1,1), iVar5 < 0)
                     ) goto LAB_000605b4;
                  FUN_0005cbcc(param_1);
                  piVar13 = (int *)param_1[9];
                  param_1[0x2b] = 1;
                  goto LAB_0005fe00;
                }
                pp_Var6 = __ctype_toupper_loc();
                piVar13 = (int *)param_1[9];
                iVar5 = piVar13[4];
                p_Var12 = *pp_Var6;
                if ((((p_Var12[*(byte *)(iVar5 + 2)] != 0x44) ||
                     (p_Var12[*(byte *)(iVar5 + 3)] != 0x4f)) ||
                    (p_Var12[*(byte *)(iVar5 + 4)] != 0x43)) ||
                   (((p_Var12[*(byte *)(iVar5 + 5)] != 0x54 ||
                     (p_Var12[*(byte *)(iVar5 + 6)] != 0x59)) ||
                    ((p_Var12[*(byte *)(iVar5 + 7)] != 0x50 ||
                     (p_Var12[*(byte *)(iVar5 + 8)] != 0x45)))))) {
                  if (iVar16 < 9) goto switchD_0005fd04_caseD_ffffffff;
                  goto LAB_00060094;
                }
                goto LAB_0006016a;
              }
              if (pcVar10[1] != '?' || *pcVar10 != '<') goto LAB_00060514;
              if ((param_4 == 0) &&
                 (iVar5 = FUN_0005bc2c(param_1[9],param_1 + 0x33,0x3e,0,0,0,1), iVar5 < 0))
              goto LAB_000605b4;
              FUN_0005cfb4(param_1);
              piVar13 = (int *)param_1[9];
              param_1[0x2b] = 1;
            }
            goto LAB_0005fe00;
          }
LAB_000607ea:
          if (iVar16 == 0 && bVar17) goto LAB_0005fe36;
          goto LAB_0005ff2a;
        case 2:
          pcVar10 = "HPP: internal error, state == PI\n";
          break;
        case 3:
          pcVar10 = "HPP: internal error, state == DTD\n";
          break;
        case 4:
          FUN_0005b130(param_1);
          if (*piVar14 == 0) {
            pcVar10 = (char *)piVar14[4];
            iVar16 = piVar14[6] - ((int)pcVar10 - piVar14[3]);
          }
          else {
            iVar16 = xmlBufUse(*(undefined4 *)(*piVar14 + 0x10));
            pcVar10 = (char *)piVar14[4];
            iVar16 = iVar16 - ((int)pcVar10 - piVar14[3]);
          }
          if (1 < iVar16) {
            if (pcVar10[1] == '!' && *pcVar10 == '<') {
              if ((pcVar10[2] == '-') && (pcVar10[3] == '-')) {
                if ((param_4 == 0) &&
                   (iVar5 = FUN_0005bc2c(param_1[9],param_1 + 0x33,0x2d,0x2d,0x3e,1,1), iVar5 < 0))
                goto LAB_000605b4;
                FUN_0005cbcc(param_1);
                piVar13 = (int *)param_1[9];
                param_1[0x2b] = 4;
              }
              else {
                if (iVar16 < 4) goto switchD_0005fd04_caseD_ffffffff;
LAB_000601e2:
                piVar13 = (int *)param_1[9];
                param_1[0x2b] = 6;
              }
            }
            else {
              if (pcVar10[1] != '?' || *pcVar10 != '<') goto LAB_000601e2;
              if ((param_4 == 0) &&
                 (iVar5 = FUN_0005bc2c(param_1[9],param_1 + 0x33,0x3e,0,0,0,1), iVar5 < 0))
              goto LAB_000605b4;
              FUN_0005cfb4(param_1);
              piVar13 = (int *)param_1[9];
              param_1[0x2b] = 4;
            }
            goto LAB_0005fe00;
          }
          goto LAB_0005ff1e;
        case 5:
          pcVar10 = "HPP: internal error, state == COMMENT\n";
          break;
        case 6:
          if (iVar16 == 1) {
            if (param_4 == 0) goto LAB_000605b4;
            if (cVar1 != '<') goto LAB_0006001a;
LAB_00060364:
            if (param_1[0x11] != 0) {
              iVar5 = param_1[9];
              uStack_34 = *(undefined4 *)(iVar5 + 0x1c);
              local_38 = (*(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc)) + *(int *)(iVar5 + 0x24);
            }
            iVar5 = FUN_0005e448(param_1);
            iVar8 = param_1[0x2e];
            if (iVar8 == 0 || iVar5 == -1) {
              piVar13 = (int *)param_1[9];
              if (*(char *)piVar13[4] != '>') goto LAB_0005fe06;
LAB_000603a4:
              xmlNextChar(param_1);
              piVar13 = (int *)param_1[9];
              goto LAB_0005fe00;
            }
            iVar5 = 0;
            puVar7 = &DAT_000cbc58;
            puVar15 = &DAT_000f2824;
            while( true ) {
              iVar9 = xmlStrcasecmp(iVar8,puVar7);
              if (iVar9 == 0) break;
              iVar5 = iVar5 + 1;
              if (iVar5 == 0x5c) {
                puVar7 = (undefined *)0x0;
                FUN_0005ae40(param_1,0x321,"Tag %s invalid\n",iVar8,0);
                goto LAB_00060654;
              }
              puVar7 = (undefined *)*puVar15;
              puVar15 = puVar15 + 9;
            }
            puVar7 = &DAT_000f2800 + iVar5 * 0x24;
LAB_00060654:
            piVar13 = (int *)param_1[9];
            pcVar10 = (char *)piVar13[4];
            if (*pcVar10 == '/') {
              if (pcVar10[1] == '>') {
                iVar9 = *param_1;
                iVar5 = piVar13[8];
                param_1[0x32] = param_1[0x32] + 2;
                piVar13[4] = (int)(pcVar10 + 2);
                piVar13[8] = iVar5 + 2;
                if ((iVar9 != 0) && (pcVar11 = *(code **)(iVar9 + 0x3c), pcVar11 != (code *)0x0)) {
                  (*pcVar11)(param_1[1],iVar8);
                  piVar13 = (int *)param_1[9];
                }
                iVar5 = param_1[0x2f];
                if (0 < iVar5) {
                  iVar8 = iVar5 + -1;
                  param_1[0x2f] = iVar8;
                  if (iVar8 == 0) {
                    iVar9 = param_1[0x31];
                    iVar5 = 0;
                  }
                  else {
                    iVar9 = param_1[0x31];
                    iVar5 = *(int *)(iVar9 + (iVar5 + 0x3ffffffe) * 4);
                  }
                  param_1[0x2e] = iVar5;
                  *(undefined4 *)(iVar9 + iVar8 * 4) = 0;
                }
                param_1[0x2b] = 7;
                goto LAB_0005fe00;
              }
LAB_00060666:
              FUN_0005ae40(param_1,0x49,"Couldn\'t find end of Start Tag %s\n",iVar8,0);
              iVar5 = xmlStrEqual(iVar8,param_1[0x2e]);
              if (iVar5 != 0) {
                nodePop(param_1);
                iVar5 = param_1[0x2f];
                if (0 < iVar5) {
                  iVar8 = iVar5 + -1;
                  param_1[0x2f] = iVar8;
                  if (iVar8 == 0) {
                    iVar9 = param_1[0x31];
                    iVar5 = 0;
                  }
                  else {
                    iVar9 = param_1[0x31];
                    iVar5 = *(int *)(iVar9 + (iVar5 + 0x3ffffffe) * 4);
                  }
                  param_1[0x2e] = iVar5;
                  *(undefined4 *)(iVar9 + iVar8 * 4) = 0;
                }
              }
            }
            else {
              if (*pcVar10 != '>') goto LAB_00060666;
              xmlNextChar(param_1);
              if ((puVar7 != (undefined *)0x0) && (puVar7[7] != '\0')) {
                if ((*param_1 != 0) &&
                   (pcVar11 = *(code **)(*param_1 + 0x3c), pcVar11 != (code *)0x0)) {
                  (*pcVar11)(param_1[1],iVar8);
                }
                iVar5 = param_1[0x2f];
                if (0 < iVar5) {
                  iVar8 = iVar5 + -1;
                  param_1[0x2f] = iVar8;
                  if (iVar8 == 0) {
                    iVar9 = param_1[0x31];
                    iVar5 = 0;
                  }
                  else {
                    iVar9 = param_1[0x31];
                    iVar5 = *(int *)(iVar9 + (iVar5 + 0x3ffffffe) * 4);
                  }
                  param_1[0x2e] = iVar5;
                  *(undefined4 *)(iVar9 + iVar8 * 4) = 0;
                }
              }
            }
            if (param_1[0x11] != 0) {
              FUN_0005b5e4(param_1,auStack_3c);
            }
          }
          else if (cVar1 == '<') {
            if (pcVar10[1] == '/') {
LAB_00060266:
              piVar13 = (int *)param_1[9];
              param_1[0x2b] = 9;
              param_1[0x33] = 0;
              goto LAB_0005fe00;
            }
            if ((param_4 != 0) ||
               (iVar5 = FUN_0005bc2c(param_1[9],param_1 + 0x33,0x3e,0,0,0,1), -1 < iVar5))
            goto LAB_00060364;
LAB_000605b4:
            if (param_1[0x5a] << 0x1d < 0) goto LAB_0005fddc;
            goto LAB_0005fdb6;
          }
LAB_0006001a:
          piVar13 = (int *)param_1[9];
          param_1[0x2b] = 7;
          goto LAB_0005fe00;
        case 7:
          if (param_1[0x2c] != 0) {
            local_40[0] = (ushort)(byte)param_1[0x2c];
            FUN_0005bf2c(param_1);
            if ((*param_1 != 0) && (pcVar11 = *(code **)(*param_1 + 0x44), pcVar11 != (code *)0x0))
            {
              (*pcVar11)(param_1[1],local_40,1);
            }
            param_1[0x2c] = 0;
            param_1[0x33] = 0;
          }
          if (iVar16 == 1 && bVar17) {
            pcVar10 = (char *)piVar14[4];
            cVar1 = *pcVar10;
            if (cVar1 != '<' && cVar1 != '&') {
              iVar16 = *param_1;
              if (iVar16 != 0) {
                if (((byte)(cVar1 - 9) < 0x18) &&
                   ((int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0)) {
                  if (param_1[0x34] == 0) {
                    pcVar11 = *(code **)(iVar16 + 0x48);
                  }
                  else {
                    pcVar11 = *(code **)(iVar16 + 0x44);
                  }
                  if (pcVar11 != (code *)0x0) {
                    (*pcVar11)(param_1[1],pcVar10,1);
                    pcVar10 = (char *)piVar14[4];
                  }
                }
                else {
                  FUN_0005bf2c(param_1);
                  if (*(code **)(*param_1 + 0x44) != (code *)0x0) {
                    (**(code **)(*param_1 + 0x44))(param_1[1],piVar14[4],1);
                  }
                  pcVar10 = (char *)piVar14[4];
                }
              }
              param_1[0x2c] = 0;
              iVar16 = 1;
              param_1[0x33] = 0;
              piVar14[4] = (int)(pcVar10 + 1);
              piVar13 = (int *)param_1[9];
              goto LAB_0005fe00;
            }
          }
          else if (iVar16 != 1) {
            cVar1 = *(char *)piVar14[4];
            cVar2 = ((char *)piVar14[4])[1];
            iVar8 = param_1[0x32];
            iVar5 = xmlStrEqual(param_1[0x2e],"script");
            if ((iVar5 == 0) && (iVar5 = xmlStrEqual(param_1[0x2e],"style"), iVar5 == 0)) {
              if (cVar2 == '!' && cVar1 == '<') {
                pp_Var6 = __ctype_toupper_loc();
                piVar13 = (int *)param_1[9];
                iVar5 = piVar13[4];
                p_Var12 = *pp_Var6;
                if ((((p_Var12[*(byte *)(iVar5 + 2)] == 0x44) &&
                     (p_Var12[*(byte *)(iVar5 + 3)] == 0x4f)) &&
                    (p_Var12[*(byte *)(iVar5 + 4)] == 0x43)) &&
                   (((p_Var12[*(byte *)(iVar5 + 5)] == 0x54 &&
                     (p_Var12[*(byte *)(iVar5 + 6)] == 0x59)) &&
                    ((p_Var12[*(byte *)(iVar5 + 7)] == 0x50 &&
                     (p_Var12[*(byte *)(iVar5 + 8)] == 0x45)))))) {
                  if ((param_4 != 0) ||
                     (iVar5 = FUN_0005bc2c(piVar13,param_1 + 0x33,0x3e,0,0,0,1), -1 < iVar5)) {
                    FUN_0005ae40(param_1,800,"Misplaced DOCTYPE declaration\n","DOCTYPE",0);
                    FUN_0005c87c(param_1);
                    goto LAB_00060500;
                  }
                }
                else {
                  if ((*(char *)(piVar14[4] + 2) != '-') || (*(char *)(piVar14[4] + 3) != '-')) {
                    if (3 < iVar16) goto LAB_00060400;
                    goto switchD_0005fd04_caseD_ffffffff;
                  }
                  if ((param_4 != 0) ||
                     (iVar5 = FUN_0005bc2c(piVar13,param_1 + 0x33,0x2d,0x2d,0x3e,1,1), -1 < iVar5))
                  {
                    FUN_0005cbcc(param_1);
                    param_1[0x2b] = 7;
                    goto LAB_00060500;
                  }
                }
              }
              else {
                if (cVar2 != '?' || cVar1 != '<') {
                  if (cVar2 == '/' && cVar1 == '<') {
                    piVar13 = (int *)param_1[9];
                    param_1[0x33] = 0;
                    param_1[0x2b] = 9;
                  }
                  else {
                    if (cVar1 != '<') {
                      if (cVar1 == '&') {
                        if ((param_4 != 0) ||
                           (iVar5 = FUN_0005bb3c(param_1[9],param_1 + 0x33,&DAT_000c9c80,4),
                           -1 < iVar5)) {
                          FUN_0005eb34(param_1);
                          goto LAB_00060500;
                        }
                      }
                      else if ((param_4 != 0) ||
                              (iVar5 = FUN_0005bb3c(param_1[9],param_1 + 0x33,&DAT_000c9c88,2),
                              -1 < iVar5)) {
                        param_1[0x33] = 0;
                        FUN_0005d540(param_1);
LAB_00060500:
                        if (iVar8 == param_1[0x32]) {
                          if (param_1[0xd] != 0) {
                            FUN_0005ae40(param_1,1,"detected an error in element content\n",0,0);
                          }
                          goto LAB_000603a4;
                        }
                        goto switchD_0005fd04_default;
                      }
                      goto LAB_000605b4;
                    }
                    piVar13 = (int *)param_1[9];
LAB_00060400:
                    param_1[0x2b] = 6;
                    param_1[0x33] = 0;
                  }
                  goto LAB_0005fe00;
                }
                if ((param_4 != 0) ||
                   (iVar5 = FUN_0005bc2c(param_1[9],param_1 + 0x33,0x3e,0,0,0,1), -1 < iVar5)) {
                  FUN_0005cfb4(param_1);
                  param_1[0x2b] = 7;
                  goto LAB_00060500;
                }
              }
            }
            else if ((param_4 != 0) ||
                    ((iVar5 = FUN_0005bc2c(param_1[9],param_1 + 0x33,0x3c,0x2f,0,0,0), -1 < iVar5 &&
                     (*(char *)(iVar5 + piVar14[4] + 2) != '\0')))) {
              FUN_0005d304(param_1);
              if (cVar1 == '<' && cVar2 == '/') goto LAB_00060266;
              goto LAB_00060500;
            }
            goto LAB_000605b4;
          }
          goto switchD_0005fd04_caseD_ffffffff;
        case 8:
          pcVar10 = "HPP: internal error, state == CDATA\n";
          break;
        case 9:
          if (iVar16 != 1) {
            if ((param_4 == 0) &&
               (iVar5 = FUN_0005bc2c(param_1[9],param_1 + 0x33,0x3e,0,0,0,1), iVar5 < 0))
            goto LAB_000605b4;
            FUN_0005b1a8(param_1);
            piVar13 = (int *)param_1[9];
            param_1[0x33] = 0;
            if (param_1[0x2f] == 0) {
              iVar5 = 0xe;
            }
            else {
              iVar5 = 7;
            }
            param_1[0x2b] = iVar5;
            goto LAB_0005fe00;
          }
          goto switchD_0005fd04_caseD_ffffffff;
        case 10:
          pcVar10 = "HPP: internal error, state == ENTITY_DECL\n";
          break;
        case 0xb:
          pcVar10 = "HPP: internal error, state == ENTITY_VALUE\n";
          break;
        case 0xc:
          FUN_0005ae40(param_1,1,"HPP: internal error, state == ATTRIBUTE_VALUE\n",0,0);
          param_1[0x33] = 0;
          piVar13 = (int *)param_1[9];
          param_1[0x2b] = 6;
          if (piVar13 != (int *)0x0) goto LAB_0005fe06;
          goto LAB_0005ff1e;
        case 0xd:
          pcVar10 = "HPP: internal error, state == XML_PARSER_SYSTEM_LITERAL\n";
          break;
        case 0xe:
          if (*piVar14 == 0) {
            iVar16 = piVar14[6] - ((int)pcVar10 - iVar5);
          }
          else {
            iVar16 = xmlBufUse(*(undefined4 *)(*piVar14 + 0x10));
            pcVar10 = (char *)piVar14[4];
            iVar16 = iVar16 - ((int)pcVar10 - piVar14[3]);
          }
          if (iVar16 < 1) goto LAB_000607ea;
          cVar1 = *pcVar10;
          if ((byte)(cVar1 - 9) < 0x18) {
            if ((~(0x800013U >> (uint)(byte)(cVar1 - 9)) & 1) == 0) {
              FUN_0005d540(param_1);
            }
            else if (iVar16 != 1) goto LAB_0005fd90;
          }
          else if (iVar16 != 1) {
            if (pcVar10[1] == '!' && cVar1 == '<') {
              if ((pcVar10[2] == '-') && (pcVar10[3] == '-')) {
                if ((param_4 == 0) &&
                   (iVar5 = FUN_0005bc2c(param_1[9],param_1 + 0x33,0x2d,0x2d,0x3e,1,1), iVar5 < 0))
                goto LAB_000605b4;
                FUN_0005cbcc(param_1);
                piVar13 = (int *)param_1[9];
                param_1[0x2b] = 0xe;
                goto LAB_0005fe00;
              }
              if (3 < iVar16) goto LAB_0005fd90;
            }
            else {
              if (pcVar10[1] == '?' && cVar1 == '<') {
                if ((param_4 == 0) &&
                   (iVar5 = FUN_0005bc2c(param_1[9],param_1 + 0x33,0x3e,0,0,0,1), iVar5 < 0))
                goto LAB_000605b4;
                FUN_0005cfb4(param_1);
                piVar13 = (int *)param_1[9];
                param_1[0x2b] = 0xe;
                goto LAB_0005fe00;
              }
LAB_0005fd90:
              param_1[3] = 0;
              param_1[0x15] = 5;
              param_1[0x2b] = -1;
              if ((*param_1 != 0) && (pcVar11 = *(code **)(*param_1 + 0x34), pcVar11 != (code *)0x0)
                 ) {
                (*pcVar11)(param_1[1]);
              }
            }
          }
switchD_0005fd04_caseD_ffffffff:
          iVar16 = param_1[0x5a];
          goto joined_r0x0005fdb2;
        case 0xf:
          pcVar10 = "HPP: internal error, state == XML_PARSER_IGNORE\n";
          break;
        case 0x10:
          pcVar10 = "HPP: internal error, state == XML_PARSER_LITERAL\n";
          break;
        case -1:
          goto switchD_0005fd04_caseD_ffffffff;
        default:
switchD_0005fd04_default:
          piVar13 = (int *)param_1[9];
          goto LAB_0005fe00;
        }
        FUN_0005ae40(param_1,1,pcVar10,0,0);
        param_1[0x33] = 0;
        piVar13 = (int *)param_1[9];
        param_1[0x2b] = 7;
LAB_0005fe00:
        if (piVar13 == (int *)0x0) {
LAB_0005ff1e:
          if (iVar16 != 0 || !bVar17) goto LAB_0005ff2a;
          goto LAB_0005fe36;
        }
LAB_0005fe06:
        iVar16 = *piVar13;
        if (iVar16 != 0) goto LAB_0005fcd0;
LAB_0005fe0e:
        iVar5 = piVar13[3];
        pcVar10 = (char *)piVar13[4];
        iVar16 = piVar13[6] - ((int)pcVar10 - iVar5);
        piVar14 = piVar13;
        if (iVar16 == 0 && bVar17) break;
      } while( true );
    }
    FUN_0005adac(param_1);
    if ((param_1[0x2f] == 0) && (param_1[0x2b] != -1)) {
      param_1[0x2b] = -1;
      if ((*param_1 != 0) && (pcVar11 = *(code **)(*param_1 + 0x34), pcVar11 != (code *)0x0)) {
        (*pcVar11)(param_1[1]);
      }
    }
LAB_0005fe36:
    FUN_0005adac(param_1);
    if ((param_1[0x2f] == 0) && (param_1[0x2b] != -1)) {
      param_1[0x2b] = -1;
      if ((*param_1 != 0) && (pcVar11 = *(code **)(*param_1 + 0x34), pcVar11 != (code *)0x0)) {
        (*pcVar11)(param_1[1]);
      }
    }
    if (-1 < param_1[0x5a] << 0x1d) {
      if (param_1[2] != 0) {
LAB_0006032a:
        iVar16 = xmlGetIntSubset();
        if (iVar16 != 0) goto LAB_0005fe68;
LAB_00060334:
        iVar16 = param_1[2];
        uVar4 = xmlCreateIntSubset(iVar16,"html","-//W3C//DTD HTML 4.0 Transitional//EN",
                                   "http://www.w3.org/TR/REC-html40/loose.dtd");
        *(undefined4 *)(iVar16 + 0x2c) = uVar4;
      }
      goto joined_r0x00060352;
    }
  }
  else {
    iVar16 = *piVar13;
    if ((((param_1[0x2b] == -1) || (iVar16 == 0)) || (*(int *)(iVar16 + 0xc) == 0)) ||
       ((*(int *)(iVar16 + 0x10) == 0 || (*(int *)(iVar16 + 0x14) == 0)))) goto LAB_0005fcb0;
    uVar4 = xmlBufGetInputBase(*(int *)(iVar16 + 0x10),piVar13);
    iVar8 = *(int *)(param_1[9] + 0xc);
    iVar9 = *(int *)(param_1[9] + 0x10);
    iVar5 = xmlCharEncInput(iVar16,param_4);
    if (iVar5 < 0) {
      FUN_0005ae40(param_1,0x51,"encoder error\n",unaff_r10,unaff_r10);
      return 0x51;
    }
    xmlBufSetInputBaseCur(*(undefined4 *)(iVar16 + 0x10),param_1[9],uVar4,iVar9 - iVar8);
LAB_0005fca6:
    piVar13 = (int *)param_1[9];
    if (piVar13 != (int *)0x0) {
      iVar16 = *piVar13;
      goto LAB_0005fcb0;
    }
    if (param_4 != 0) goto LAB_0005fe36;
LAB_0005ff2a:
    iVar16 = param_1[0x5a];
joined_r0x0005fdb2:
    if (-1 < iVar16 << 0x1d) {
LAB_0005fdb6:
      if (param_1[2] == 0) goto joined_r0x00060352;
      if (param_4 != 0) goto LAB_0006032a;
      if ((param_1[0x2b] != -1 && param_1[0x2b] != 0xe) || (iVar16 = xmlGetIntSubset(), iVar16 != 0)
         ) goto LAB_0005fddc;
      goto LAB_00060334;
    }
joined_r0x00060352:
    if (param_4 == 0) goto LAB_0005fddc;
  }
LAB_0005fe68:
  iVar16 = param_1[0x2b];
  if (iVar16 == 0xe || (iVar16 + 1U & 0xfffffffd) == 0) {
    if (iVar16 != -1) goto LAB_0006027e;
  }
  else {
    param_1[0x15] = 5;
    param_1[3] = 0;
LAB_0006027e:
    if ((*param_1 != 0) && (pcVar11 = *(code **)(*param_1 + 0x34), pcVar11 != (code *)0x0)) {
      (*pcVar11)(param_1[1]);
      param_1[0x2b] = -1;
      goto LAB_0005fddc;
    }
  }
  param_1[0x2b] = -1;
LAB_0005fddc:
  return param_1[0x15];
}
