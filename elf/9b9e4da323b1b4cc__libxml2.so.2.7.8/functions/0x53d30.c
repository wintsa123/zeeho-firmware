// 功能：实现 htmlParseElement：解析输入并执行相应处理流程；调用 FUN_00050c10、FUN_00053344、xmlNextChar、htmlTagLookup、xmlStrEqual，使用字符串 "htmlParseElement: context error "，并访问全局量 LAB_00053ed8，根据条件分支处理。
// 名称：htmlParseElement
// 地址：0x53d30
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlParseElement(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  __int32_t **pp_Var5;
  int iVar6;
  __int32_t *p_Var7;
  int iVar8;
  char *pcVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;

  if ((param_1 == (int *)0x0) || (iVar8 = param_1[9], iVar8 == 0)) {
    FUN_00050c10(param_1,1,"htmlParseElement: context error\n",0,0);
    return;
  }
  if (param_1[0x2b] == -1) {
    return;
  }
  if (param_1[0x11] != 0) {
    local_34 = *(undefined4 *)(iVar8 + 0x1c);
    local_38 = (*(int *)(iVar8 + 0x10) - *(int *)(iVar8 + 0xc)) + *(int *)(iVar8 + 0x24);
  }
  iVar8 = FUN_00053344(param_1);
  if ((iVar8 == -1) || (iVar8 = param_1[0x2e], iVar8 == 0)) {
    if (**(char **)(param_1[9] + 0x10) == '>') {
      xmlNextChar(param_1);
      return;
    }
    return;
  }
  iVar2 = htmlTagLookup(iVar8);
  if (iVar2 == 0) {
    FUN_00050c10(param_1,0x321,"Tag %s invalid\n",iVar8,0);
  }
  iVar6 = param_1[9];
  pcVar9 = *(char **)(iVar6 + 0x10);
  if (*pcVar9 == '/') {
    if (pcVar9[1] != '>') {
LAB_00053ed8:
      FUN_00050c10(param_1,0x49,"Couldn\'t find end of Start Tag %s\n",iVar8,0);
      iVar8 = xmlStrEqual(iVar8,param_1[0x2e]);
      if (iVar8 != 0) {
        nodePop(param_1);
        FUN_00050974(param_1);
      }
      if (param_1[0x11] == 0) {
        return;
      }
      iVar8 = param_1[9];
      local_30 = (*(int *)(iVar8 + 0x10) - *(int *)(iVar8 + 0xc)) + *(int *)(iVar8 + 0x24);
      local_2c = *(undefined4 *)(iVar8 + 0x1c);
      local_3c = param_1[0xd];
      xmlParserAddNodeInfo(param_1,&local_3c);
      return;
    }
    param_1[0x32] = param_1[0x32] + 2;
    *(char **)(iVar6 + 0x10) = pcVar9 + 2;
    *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 2;
  }
  else {
    if (*pcVar9 != '>') goto LAB_00053ed8;
    xmlNextChar(param_1);
    if ((iVar2 == 0) || (*(char *)(iVar2 + 7) == '\0')) {
      iVar8 = xmlStrdup(param_1[0x2e]);
      iVar2 = param_1[0x2f];
      do {
        pbVar14 = *(byte **)(param_1[9] + 0x10);
        uVar11 = (uint)*pbVar14;
        if (((1 < uVar11 - 9) && (uVar11 != 0xd)) && (uVar11 < 0x20)) {
LAB_00053ea4:
          if ((iVar8 != 0) && (param_1[0x11] != 0)) {
            iVar2 = param_1[9];
            local_30 = (*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) + *(int *)(iVar2 + 0x24);
            local_2c = *(undefined4 *)(iVar2 + 0x1c);
            local_3c = param_1[0xd];
            xmlParserAddNodeInfo(param_1,&local_3c);
          }
          uVar11 = (uint)**(byte **)(param_1[9] + 0x10);
          if (((1 < uVar11 - 9) && (uVar11 != 0xd)) && (uVar11 < 0x20)) {
            FUN_000509aa(param_1);
          }
          if (iVar8 == 0) {
            return;
          }
          (*xmlFree)(iVar8);
          return;
        }
        iVar6 = xmlStrdup(param_1[0x2e]);
        iVar12 = param_1[0x2f];
LAB_00053e4a:
        iVar13 = param_1[0x32];
        if ((param_1[0x49] == 0) &&
           (iVar3 = param_1[9], *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) < 0xfa)) {
          xmlParserInputGrow(iVar3,0xfa);
        }
        if (param_1[0x2b] == -1) goto LAB_00053f78;
        if (**(char **)(param_1[9] + 0x10) != '<') {
LAB_00053fac:
          if (((0 < param_1[0x2f]) && (param_1[0x2f] <= iVar12)) &&
             (iVar3 = xmlStrEqual(iVar6,param_1[0x2e]), iVar3 == 0)) goto LAB_00053f78;
          if ((**(char **)(param_1[9] + 0x10) == '\0') ||
             ((iVar3 = xmlStrEqual(iVar6,"script"), iVar3 == 0 &&
              (iVar3 = xmlStrEqual(iVar6,"style"), iVar3 == 0)))) {
            pcVar9 = *(char **)(param_1[9] + 0x10);
            if ((*pcVar9 == '<') && (pcVar9[1] == '!')) {
              pp_Var5 = __ctype_toupper_loc();
              p_Var7 = *pp_Var5;
              if (((p_Var7[(byte)pcVar9[2]] == 0x44) && (p_Var7[(byte)pcVar9[3]] == 0x4f)) &&
                 ((p_Var7[(byte)pcVar9[4]] == 0x43 &&
                  ((((p_Var7[(byte)pcVar9[5]] == 0x54 && (p_Var7[(byte)pcVar9[6]] == 0x59)) &&
                    (p_Var7[(byte)pcVar9[7]] == 0x50)) && (p_Var7[(byte)pcVar9[8]] == 0x45)))))) {
                FUN_00050c10(param_1,800,"Misplaced DOCTYPE declaration\n","DOCTYPE",0);
                FUN_000519e0(param_1);
              }
            }
            pcVar9 = *(char **)(param_1[9] + 0x10);
            cVar1 = *pcVar9;
            if (cVar1 == '<') {
              if (pcVar9[1] == '!') {
                if ((pcVar9[2] == '-') && (pcVar9[3] == '-')) {
                  FUN_00051e50(param_1);
                }
                else {
LAB_000540d8:
                  htmlParseElement(param_1);
                }
              }
              else {
                if (pcVar9[1] != '?') goto LAB_000540d8;
                FUN_0005214c(param_1);
              }
            }
            else if (cVar1 == '&') {
              FUN_0005382c();
            }
            else {
              if (cVar1 == '\0') {
                FUN_000509aa();
                goto LAB_00053f78;
              }
              FUN_000525c4(param_1);
            }
            if (iVar13 == param_1[0x32]) {
              if (param_1[0xd] != 0) {
                FUN_00050c10(param_1,1,"detected an error in element content\n",0,0);
              }
              goto LAB_00053f78;
            }
          }
          else {
            FUN_00051cb4(param_1);
          }
          if ((param_1[0x49] == 0) &&
             (iVar13 = param_1[9], *(int *)(iVar13 + 0x14) - *(int *)(iVar13 + 0x10) < 0xfa)) {
            xmlParserInputGrow(iVar13,0xfa);
          }
          goto LAB_00053e4a;
        }
        uVar11 = (uint)(byte)(*(char **)(param_1[9] + 0x10))[1];
        if (uVar11 == 0x2f) {
          iVar13 = FUN_0005282c(param_1);
          if (iVar13 == 0) goto LAB_00053e4a;
          if (iVar6 != 0) goto LAB_00053f7c;
          if (param_1[0x2f] == 0) goto LAB_00053e9a;
          goto LAB_00053e4a;
        }
        if (((0x19 < (uVar11 & 0xffffffdf) - 0x41) && (uVar11 != 0x5f)) && (uVar11 != 0x3a))
        goto LAB_00053fac;
        iVar3 = FUN_00050cd6(param_1);
        if (iVar3 != 0) {
          if ((param_1[0x2e] != 0) && (iVar4 = FUN_00052488(), iVar4 == 1)) {
            FUN_000524e0(param_1,iVar3);
            goto LAB_00053e4a;
          }
          goto LAB_00053fac;
        }
        FUN_00050c10(param_1,0x44,"htmlParseStartTag: invalid element name\n",0,0);
        while (((uVar11 = (uint)**(byte **)(param_1[9] + 0x10), uVar11 - 9 < 2 || (uVar11 == 0xd))
               || ((0x1f < uVar11 && (uVar11 != 0x3e))))) {
          xmlNextChar(param_1);
        }
LAB_00053f78:
        if (iVar6 != 0) {
LAB_00053f7c:
          (*xmlFree)(iVar6);
        }
LAB_00053e9a:
        if ((*(byte **)(param_1[9] + 0x10) == pbVar14) || (param_1[0x2f] < iVar2))
        goto LAB_00053ea4;
      } while( true );
    }
  }
  if ((*param_1 != 0) && (pcVar10 = *(code **)(*param_1 + 0x3c), pcVar10 != (code *)0x0)) {
    (*pcVar10)(param_1[1],iVar8);
  }
  FUN_00050974(param_1);
  return;
}
