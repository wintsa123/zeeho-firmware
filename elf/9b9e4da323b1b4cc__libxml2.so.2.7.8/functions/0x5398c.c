// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlParserInputGrow、FUN_00050cd6、FUN_00052488、FUN_000524e0，使用字符串 "htmlParseStartTag: invalid element name "，并访问全局量 LAB_000539b8，根据条件分支处理。
// 名称：FUN_0005398c
// 地址：0x5398c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005398c(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  __int32_t **pp_Var5;
  __int32_t *p_Var6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  undefined1 auStack_3c [4];
  char *local_38;
  undefined4 local_34;

  iVar2 = xmlStrdup(param_1[0x2e]);
  iVar10 = param_1[0x2f];
LAB_000539b8:
  iVar8 = param_1[0x32];
  if ((param_1[0x49] == 0) &&
     (iVar3 = param_1[9], *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) < 0xfa)) {
    xmlParserInputGrow(iVar3,0xfa);
  }
  if (param_1[0x2b] == -1) goto LAB_00053cf0;
  if (**(char **)(param_1[9] + 0x10) != '<') goto LAB_00053a90;
  uVar9 = (uint)(byte)(*(char **)(param_1[9] + 0x10))[1];
  if (uVar9 == 0x2f) goto code_r0x000539f0;
  if ((((uVar9 & 0xffffffdf) - 0x41 < 0x1a) || (uVar9 == 0x5f)) || (uVar9 == 0x3a)) {
    iVar3 = FUN_00050cd6(param_1);
    if (iVar3 != 0) {
      if ((param_1[0x2e] == 0) || (iVar4 = FUN_00052488(), iVar4 != 1)) goto LAB_00053a90;
      FUN_000524e0(param_1,iVar3);
      goto LAB_000539b8;
    }
    FUN_00050c10(param_1,0x44,"htmlParseStartTag: invalid element name\n",0,0);
    while (((uVar9 = (uint)**(byte **)(param_1[9] + 0x10), uVar9 - 9 < 2 || (uVar9 == 0xd)) ||
           ((0x1f < uVar9 && (uVar9 != 0x3e))))) {
      xmlNextChar(param_1);
    }
  }
  else {
LAB_00053a90:
    if (((param_1[0x2f] < 1) || (iVar10 < param_1[0x2f])) ||
       (iVar3 = xmlStrEqual(iVar2,param_1[0x2e]), iVar3 != 0)) {
      if ((**(char **)(param_1[9] + 0x10) == '\0') ||
         ((iVar3 = xmlStrEqual(iVar2,"script"), iVar3 == 0 &&
          (iVar3 = xmlStrEqual(iVar2,"style"), iVar3 == 0)))) {
        pcVar11 = *(char **)(param_1[9] + 0x10);
        if ((*pcVar11 == '<') && (pcVar11[1] == '!')) {
          pp_Var5 = __ctype_toupper_loc();
          p_Var6 = *pp_Var5;
          if (((p_Var6[(byte)pcVar11[2]] == 0x44) && (p_Var6[(byte)pcVar11[3]] == 0x4f)) &&
             ((p_Var6[(byte)pcVar11[4]] == 0x43 &&
              ((((p_Var6[(byte)pcVar11[5]] == 0x54 && (p_Var6[(byte)pcVar11[6]] == 0x59)) &&
                (p_Var6[(byte)pcVar11[7]] == 0x50)) && (p_Var6[(byte)pcVar11[8]] == 0x45)))))) {
            FUN_00050c10(param_1,800,"Misplaced DOCTYPE declaration\n","DOCTYPE",0);
            FUN_000519e0(param_1);
          }
        }
        iVar3 = param_1[9];
        pcVar11 = *(char **)(iVar3 + 0x10);
        cVar1 = *pcVar11;
        if (cVar1 == '<') {
          if (pcVar11[1] == '!') {
            if ((pcVar11[2] == '-') && (pcVar11[3] == '-')) {
              FUN_00051e50(param_1);
            }
            else {
LAB_00053bd0:
              if (param_1[0x2b] != -1) {
                if (param_1[0x11] != 0) {
                  local_38 = pcVar11 + (*(int *)(iVar3 + 0x24) - *(int *)(iVar3 + 0xc));
                  local_34 = *(undefined4 *)(iVar3 + 0x1c);
                }
                iVar10 = FUN_00053344(param_1);
                if ((iVar10 == -1) || (iVar10 = param_1[0x2e], iVar10 == 0)) {
                  if (**(char **)(param_1[9] + 0x10) == '>') {
                    xmlNextChar(param_1);
                  }
                }
                else {
                  iVar3 = htmlTagLookup(iVar10);
                  if (iVar3 == 0) {
                    FUN_00050c10(param_1,0x321,"Tag %s invalid\n",iVar10,0);
                  }
                  iVar4 = param_1[9];
                  pcVar11 = *(char **)(iVar4 + 0x10);
                  if (*pcVar11 == '/') {
                    if (pcVar11[1] == '>') {
                      param_1[0x32] = param_1[0x32] + 2;
                      *(char **)(iVar4 + 0x10) = pcVar11 + 2;
                      *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 2;
LAB_00053c68:
                      if ((*param_1 != 0) &&
                         (pcVar7 = *(code **)(*param_1 + 0x3c), pcVar7 != (code *)0x0)) {
                        (*pcVar7)(param_1[1],iVar10);
                      }
                      FUN_00050974(param_1);
                    }
                    else {
LAB_00053c9a:
                      FUN_00050c10(param_1,0x49,"Couldn\'t find end of Start Tag %s\n",iVar10,0);
                      iVar10 = xmlStrEqual(iVar10,param_1[0x2e]);
                      if (iVar10 != 0) {
                        nodePop(param_1);
                        FUN_00050974(param_1);
                      }
                      if (param_1[0x11] != 0) {
                        FUN_00050fc8(param_1,auStack_3c);
                      }
                      FUN_00050de8(param_1);
                    }
                  }
                  else {
                    if (*pcVar11 != '>') goto LAB_00053c9a;
                    xmlNextChar(param_1);
                    if ((iVar3 != 0) && (*(char *)(iVar3 + 7) != '\0')) goto LAB_00053c68;
                    if (param_1[0x11] != 0) {
                      FUN_00050fc8(param_1,auStack_3c);
                    }
                  }
                }
              }
              if (iVar2 != 0) {
                (*xmlFree)(iVar2);
              }
              iVar2 = xmlStrdup(param_1[0x2e]);
              iVar10 = param_1[0x2f];
            }
          }
          else {
            if (pcVar11[1] != '?') goto LAB_00053bd0;
            FUN_0005214c(param_1);
          }
        }
        else if (cVar1 == '&') {
          FUN_0005382c();
        }
        else {
          if (cVar1 == '\0') {
            FUN_000509aa();
            goto LAB_00053cf0;
          }
          FUN_000525c4(param_1);
        }
        if (iVar8 == param_1[0x32]) {
          if (param_1[0xd] != 0) {
            FUN_00050c10(param_1,1,"detected an error in element content\n",0,0);
          }
LAB_00053cf0:
          if (iVar2 != 0) {
            (*xmlFree)(iVar2);
          }
          return;
        }
      }
      else {
        FUN_00051cb4(param_1);
      }
      if ((param_1[0x49] == 0) &&
         (iVar8 = param_1[9], *(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0x10) < 0xfa)) {
        xmlParserInputGrow(iVar8,0xfa);
      }
      goto LAB_000539b8;
    }
  }
  FUN_00050de8(param_1);
  if (iVar2 != 0) goto LAB_00053a64;
  goto LAB_00053a04;
code_r0x000539f0:
  iVar8 = FUN_0005282c(param_1);
  if (iVar8 != 0) {
    if (iVar2 == 0) {
      if (param_1[0x2f] != 0) goto LAB_000539b8;
    }
    else {
LAB_00053a64:
      (*xmlFree)(iVar2);
    }
LAB_00053a04:
    iVar2 = xmlStrdup(param_1[0x2e]);
    iVar10 = param_1[0x2f];
  }
  goto LAB_000539b8;
}
