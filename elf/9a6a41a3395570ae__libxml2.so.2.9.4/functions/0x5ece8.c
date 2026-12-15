// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlParserInputGrow、xmlStrEqual、FUN_0005adac、FUN_0005b1a8，使用字符串 "script"，并访问全局量 LAB_0005ed1a，根据条件分支处理。
// 名称：FUN_0005ece8
// 地址：0x5ece8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005ece8(int *param_1)

{
  int iVar1;
  int iVar2;
  __int32_t **pp_Var3;
  undefined *puVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  __int32_t *p_Var10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined4 local_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  char *pcStack_2c;

  iVar1 = xmlStrdup(param_1[0x2e]);
  iVar13 = param_1[0x2f];
  iVar7 = param_1[0x49];
LAB_0005ed1a:
  iVar12 = param_1[0x32];
  do {
    if ((iVar7 == 0) && (iVar7 = param_1[9], *(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0x10) < 0xfa)
       ) {
      xmlParserInputGrow(iVar7,0xfa);
    }
LAB_0005ed22:
    if (param_1[0x2b] == -1) goto LAB_0005ed5c;
    pcVar8 = *(char **)(param_1[9] + 0x10);
    if (*pcVar8 != '<') {
LAB_0005ed34:
      if (0 < param_1[0x2f] && param_1[0x2f] <= iVar13) {
LAB_0005ef56:
        iVar7 = xmlStrEqual(iVar1,param_1[0x2e]);
        if (iVar7 == 0) goto LAB_0005ef66;
      }
      if (**(char **)(param_1[9] + 0x10) != '\0') goto LAB_0005edee;
LAB_0005ed56:
      FUN_0005adac(param_1);
      goto LAB_0005ed5c;
    }
    uVar9 = (uint)(byte)pcVar8[1];
    if (uVar9 == 0x2f) {
      iVar7 = FUN_0005b1a8(param_1);
      if (iVar7 != 0) {
        if (iVar1 != 0) goto LAB_0005ef6e;
        if (param_1[0x2f] == 0) goto LAB_0005ef7a;
      }
      iVar7 = param_1[0x49];
      goto LAB_0005ed1a;
    }
    if (0x19 < (uVar9 & 0xffffffdf) - 0x41 && (uVar9 != 0x3a && uVar9 != 0x5f)) {
      iVar2 = param_1[0x2f];
      bVar15 = iVar13 == iVar2;
      iVar7 = iVar13 - iVar2;
      if (iVar13 >= iVar2) {
        bVar15 = iVar2 == 0;
        iVar7 = iVar2;
      }
      if (!bVar15 && iVar7 < 0 == (iVar13 < iVar2 && SBORROW4(iVar13,iVar2))) goto LAB_0005ef56;
LAB_0005edee:
      iVar7 = xmlStrEqual(iVar1,"script");
      if ((iVar7 == 0) && (iVar7 = xmlStrEqual(iVar1,"style"), iVar7 == 0)) {
        iVar7 = param_1[9];
        pcVar8 = *(char **)(iVar7 + 0x10);
        cVar6 = *pcVar8;
        if (cVar6 == '<') {
          cVar6 = pcVar8[1];
          if (cVar6 == '!') {
            pp_Var3 = __ctype_toupper_loc();
            p_Var10 = *pp_Var3;
            if (((((p_Var10[(byte)pcVar8[2]] == 0x44) && (p_Var10[(byte)pcVar8[3]] == 0x4f)) &&
                 (p_Var10[(byte)pcVar8[4]] == 0x43)) &&
                ((p_Var10[(byte)pcVar8[5]] == 0x54 && (p_Var10[(byte)pcVar8[6]] == 0x59)))) &&
               ((p_Var10[(byte)pcVar8[7]] == 0x50 && (p_Var10[(byte)pcVar8[8]] == 0x45)))) {
              FUN_0005ae40(param_1,800,"Misplaced DOCTYPE declaration\n","DOCTYPE",0);
              FUN_0005c87c(param_1);
              iVar7 = param_1[9];
              pcVar8 = *(char **)(iVar7 + 0x10);
              cVar6 = *pcVar8;
              if (cVar6 != '<') goto LAB_0005ef06;
              cVar6 = pcVar8[1];
              if (cVar6 != '!') goto LAB_0005ee28;
            }
            if ((pcVar8[2] == '-') && (pcVar8[3] == '-')) {
              FUN_0005cbcc(param_1);
              goto LAB_0005ef18;
            }
          }
          else {
LAB_0005ee28:
            if (cVar6 == '?') {
              FUN_0005cfb4(param_1);
              goto LAB_0005ef18;
            }
          }
          pcStack_2c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_3c = 0;
          local_30 = 0;
          pcStack_38 = pcStack_2c;
          if (param_1[0x2b] != -1) {
            if (param_1[0x11] != 0) {
              uStack_34 = *(undefined4 *)(iVar7 + 0x1c);
              pcStack_38 = pcVar8 + (*(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0xc));
            }
            iVar13 = FUN_0005e448(param_1);
            iVar7 = param_1[0x2e];
            if (iVar7 == 0 || iVar13 == -1) {
              if (**(char **)(param_1[9] + 0x10) == '>') {
                xmlNextChar(param_1);
              }
            }
            else {
              iVar13 = 0;
              puVar4 = &DAT_000cbc58;
              puVar14 = &DAT_000f2824;
              while( true ) {
                iVar2 = xmlStrcasecmp(iVar7,puVar4);
                if (iVar2 == 0) break;
                iVar13 = iVar13 + 1;
                if (iVar13 == 0x5c) {
                  puVar4 = (undefined *)0x0;
                  FUN_0005ae40(param_1,0x321,"Tag %s invalid\n",iVar7,0);
                  goto LAB_0005ee9e;
                }
                puVar4 = (undefined *)*puVar14;
                puVar14 = puVar14 + 9;
              }
              puVar4 = &DAT_000f2800 + iVar13 * 0x24;
LAB_0005ee9e:
              iVar13 = param_1[9];
              pcVar8 = *(char **)(iVar13 + 0x10);
              if (*pcVar8 == '/') {
                if (pcVar8[1] != '>') goto LAB_0005eff8;
                iVar11 = *param_1;
                iVar2 = *(int *)(iVar13 + 0x20);
                param_1[0x32] = param_1[0x32] + 2;
                *(char **)(iVar13 + 0x10) = pcVar8 + 2;
                *(int *)(iVar13 + 0x20) = iVar2 + 2;
                if (iVar11 != 0) {
                  pcVar5 = *(code **)(iVar11 + 0x3c);
joined_r0x0005f1fa:
                  if (pcVar5 != (code *)0x0) {
                    (*pcVar5)(param_1[1],iVar7);
                  }
                }
LAB_0005f124:
                iVar13 = param_1[0x2f];
                if (0 < iVar13) {
                  iVar7 = iVar13 + -1;
                  param_1[0x2f] = iVar7;
                  if (iVar7 == 0) {
                    iVar2 = param_1[0x31];
                    iVar13 = 0;
                  }
                  else {
                    iVar2 = param_1[0x31];
                    iVar13 = *(int *)(iVar2 + (iVar13 + 0x3ffffffe) * 4);
                  }
                  param_1[0x2e] = iVar13;
                  *(undefined4 *)(iVar2 + iVar7 * 4) = 0;
                }
              }
              else if (*pcVar8 == '>') {
                xmlNextChar(param_1);
                if ((puVar4 != (undefined *)0x0) && (puVar4[7] != '\0')) {
                  if (*param_1 != 0) {
                    pcVar5 = *(code **)(*param_1 + 0x3c);
                    goto joined_r0x0005f1fa;
                  }
                  goto LAB_0005f124;
                }
                if (param_1[0x11] != 0) {
                  FUN_0005b5e4(param_1,&local_3c);
                }
              }
              else {
LAB_0005eff8:
                FUN_0005ae40(param_1,0x49,"Couldn\'t find end of Start Tag %s\n",iVar7,0);
                iVar13 = xmlStrEqual(iVar7,param_1[0x2e]);
                if (iVar13 != 0) {
                  nodePop(param_1);
                  iVar13 = param_1[0x2f];
                  if (0 < iVar13) {
                    iVar7 = iVar13 + -1;
                    param_1[0x2f] = iVar7;
                    if (iVar7 == 0) {
                      iVar2 = param_1[0x31];
                      iVar13 = 0;
                    }
                    else {
                      iVar2 = param_1[0x31];
                      iVar13 = *(int *)(iVar2 + (iVar13 + 0x3ffffffe) * 4);
                    }
                    param_1[0x2e] = iVar13;
                    *(undefined4 *)(iVar2 + iVar7 * 4) = 0;
                  }
                }
                if (param_1[0x11] != 0) {
                  FUN_0005b5e4(param_1,&local_3c);
                }
                FUN_0005b0b0(param_1);
              }
            }
          }
          if (iVar1 != 0) {
            (*xmlFree)(iVar1);
          }
          iVar1 = xmlStrdup(param_1[0x2e]);
          iVar7 = param_1[0x32];
          iVar13 = param_1[0x2f];
        }
        else {
LAB_0005ef06:
          if (cVar6 == '&') {
            FUN_0005eb34(param_1);
          }
          else {
            if (cVar6 == '\0') goto LAB_0005ed56;
            FUN_0005d540(param_1,0);
          }
LAB_0005ef18:
          iVar7 = param_1[0x32];
        }
        if (iVar7 == iVar12) {
          if (param_1[0xd] != 0) {
            FUN_0005ae40(param_1,1,"detected an error in element content\n",0,0);
          }
LAB_0005ed5c:
          if (iVar1 != 0) {
            (*xmlFree)(iVar1);
          }
          return;
        }
      }
      else {
        FUN_0005d304(param_1);
      }
      iVar7 = param_1[0x49];
      if (iVar7 != 0) goto LAB_0005ed1a;
      iVar7 = param_1[9];
      if (*(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0x10) < 0xfa) {
        xmlParserInputGrow(iVar7,0xfa);
        iVar7 = param_1[0x49];
        goto LAB_0005ed1a;
      }
      iVar12 = param_1[0x32];
      if (*(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0x10) < 0xfa) {
        xmlParserInputGrow(iVar7,0xfa);
      }
      goto LAB_0005ed22;
    }
    iVar7 = FUN_0005b814(param_1[9],param_1 + 0x4a);
    if (iVar7 == 0) {
      FUN_0005ae40(param_1,0x44,"htmlParseStartTag: invalid element name\n",0,0);
      uVar9 = (uint)**(byte **)(param_1[9] + 0x10);
      if (uVar9 - 9 < 2 || (0x1f < uVar9 || uVar9 == 0xd)) break;
      goto LAB_0005ef66;
    }
    if ((param_1[0x2e] == 0) || (iVar2 = FUN_0005be28(), iVar2 != 1)) goto LAB_0005ed34;
    FUN_0005bec4(param_1,iVar7);
    iVar7 = param_1[0x49];
    iVar12 = param_1[0x32];
  } while( true );
  while( true ) {
    xmlNextChar(param_1);
    uVar9 = (uint)**(byte **)(param_1[9] + 0x10);
    if (1 < uVar9 - 9 && (uVar9 != 0xd && uVar9 < 0x20)) break;
    if (uVar9 == 0x3e) break;
  }
LAB_0005ef66:
  FUN_0005b0b0(param_1);
  if (iVar1 != 0) {
LAB_0005ef6e:
    (*xmlFree)(iVar1);
  }
LAB_0005ef7a:
  iVar1 = xmlStrdup(param_1[0x2e]);
  iVar13 = param_1[0x2f];
  iVar7 = param_1[0x49];
  goto LAB_0005ed1a;
}
