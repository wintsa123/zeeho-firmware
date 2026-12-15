// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005b130、FUN_0005c7cc、FUN_0005ae40、__ctype_toupper_loc、FUN_0005af78，使用字符串 "htmlParseDocTypeDecl : no DOCTYPE name ! "，并访问全局量 LAB_0005c9ee，根据条件分支处理。
// 名称：FUN_0005c87c
// 地址：0x5c87c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005c87c(int *param_1)

{
  __int32_t **pp_Var1;
  int iVar2;
  __int32_t *p_Var3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  code *pcVar9;

  iVar5 = param_1[9];
  iVar2 = *(int *)(iVar5 + 0x10);
  param_1[0x32] = param_1[0x32] + 9;
  *(int *)(iVar5 + 0x10) = iVar2 + 9;
  *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 9;
  FUN_0005b130();
  iVar2 = FUN_0005c7cc(param_1);
  if (iVar2 == 0) {
    FUN_0005ae40(param_1,0x44,"htmlParseDocTypeDecl : no DOCTYPE name !\n",0,0);
  }
  FUN_0005b130(param_1);
  pp_Var1 = __ctype_toupper_loc();
  iVar5 = param_1[9];
  pbVar6 = *(byte **)(iVar5 + 0x10);
  p_Var3 = *pp_Var1;
  if (p_Var3[*pbVar6] == 0x53) {
    if ((((p_Var3[pbVar6[1]] == 0x59) && (p_Var3[pbVar6[2]] == 0x53)) && (p_Var3[pbVar6[3]] == 0x54)
        ) && ((p_Var3[pbVar6[4]] == 0x45 && (p_Var3[pbVar6[5]] == 0x4d)))) {
      iVar4 = *(int *)(iVar5 + 0x20);
      param_1[0x32] = param_1[0x32] + 6;
      *(byte **)(iVar5 + 0x10) = pbVar6 + 6;
      *(int *)(iVar5 + 0x20) = iVar4 + 6;
      if ((0x17 < (byte)(pbVar6[6] - 9)) ||
         (-1 < (int)((0x800013U >> (uint)(byte)(pbVar6[6] - 9)) << 0x1f))) {
        FUN_0005ae40(param_1,0x41,"Space required after \'SYSTEM\'\n",0,0);
      }
      iVar5 = 0;
      FUN_0005b130(param_1);
      iVar4 = FUN_0005af78(param_1);
      if (iVar4 == 0) {
        FUN_0005ae40(param_1,0x46,"htmlParseExternalID: SYSTEM, no URI\n",0,0);
        iVar5 = 0;
      }
      goto LAB_0005c9ee;
    }
  }
  else if (((p_Var3[*pbVar6] == 0x50) && (p_Var3[pbVar6[1]] == 0x55)) &&
          ((p_Var3[pbVar6[2]] == 0x42 &&
           (((p_Var3[pbVar6[3]] == 0x4c && (p_Var3[pbVar6[4]] == 0x49)) &&
            (p_Var3[pbVar6[5]] == 0x43)))))) {
    iVar4 = *(int *)(iVar5 + 0x20);
    param_1[0x32] = param_1[0x32] + 6;
    *(byte **)(iVar5 + 0x10) = pbVar6 + 6;
    *(int *)(iVar5 + 0x20) = iVar4 + 6;
    if ((0x17 < (byte)(pbVar6[6] - 9)) ||
       (-1 < (int)((0x800013U >> (uint)(byte)(pbVar6[6] - 9)) << 0x1f))) {
      FUN_0005ae40(param_1,0x41,"Space required after \'PUBLIC\'\n",0,0);
    }
    FUN_0005b130(param_1);
    if (**(char **)(param_1[9] + 0x10) == '\"') {
      xmlNextChar(param_1);
      iVar5 = param_1[9];
      pbVar8 = *(byte **)(iVar5 + 0xc);
      pbVar6 = *(byte **)(iVar5 + 0x10);
      if (pbVar8 <= pbVar6) {
        uVar7 = (uint)*pbVar6;
        if (xmlIsPubidChar_tab[uVar7] == '\0') {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          do {
            iVar4 = iVar4 + 1;
            xmlNextChar(param_1);
            iVar5 = param_1[9];
            uVar7 = (uint)**(byte **)(iVar5 + 0x10);
          } while (xmlIsPubidChar_tab[uVar7] != '\0');
        }
        if (uVar7 == 0x22) {
          iVar5 = xmlStrndup(pbVar6 + (*(int *)(iVar5 + 0xc) - (int)pbVar8),iVar4);
          xmlNextChar(param_1);
          goto LAB_0005c9ac;
        }
LAB_0005cb78:
        FUN_0005ae40(param_1,0x2c,"Unfinished PubidLiteral\n",0,0);
      }
LAB_0005cb0c:
      iVar5 = 0;
      FUN_0005ae40(param_1,0x47,"htmlParseExternalID: PUBLIC, no Public Identifier\n",0,0);
    }
    else {
      if (**(char **)(param_1[9] + 0x10) != '\'') {
        FUN_0005ae40(param_1,0x2b,"PubidLiteral \" or \' expected\n",0,0);
        goto LAB_0005cb0c;
      }
      xmlNextChar(param_1);
      iVar5 = param_1[9];
      pbVar8 = *(byte **)(iVar5 + 0xc);
      pbVar6 = *(byte **)(iVar5 + 0x10);
      if (pbVar6 < pbVar8) goto LAB_0005cb0c;
      uVar7 = (uint)*pbVar6;
      iVar4 = 0;
      if (xmlIsPubidChar_tab[uVar7] != '\0') {
        iVar4 = 0;
        do {
          if (uVar7 == 0x27) goto LAB_0005c996;
          xmlNextChar(param_1);
          iVar5 = param_1[9];
          iVar4 = iVar4 + 1;
          uVar7 = (uint)**(byte **)(iVar5 + 0x10);
        } while (xmlIsPubidChar_tab[uVar7] != '\0');
      }
      if (uVar7 != 0x27) goto LAB_0005cb78;
LAB_0005c996:
      iVar5 = xmlStrndup(pbVar6 + (*(int *)(iVar5 + 0xc) - (int)pbVar8),iVar4);
      xmlNextChar(param_1);
LAB_0005c9ac:
      if (iVar5 == 0) goto LAB_0005cb0c;
    }
    FUN_0005b130(param_1);
    if (**(char **)(param_1[9] + 0x10) == '\'' || **(char **)(param_1[9] + 0x10) == '\"') {
      iVar4 = FUN_0005af78(param_1);
    }
    else {
      iVar4 = 0;
    }
    goto LAB_0005c9ee;
  }
  iVar5 = 0;
  iVar4 = 0;
LAB_0005c9ee:
  FUN_0005b130(param_1);
  if (**(char **)(param_1[9] + 0x10) != '>') {
    FUN_0005ae40(param_1,0x3d,"DOCTYPE improperly terminated\n",0,0);
  }
  xmlNextChar(param_1);
  if ((((undefined4 *)*param_1 != (undefined4 *)0x0) &&
      (pcVar9 = *(code **)*param_1, pcVar9 != (code *)0x0)) && (param_1[0x35] == 0)) {
    (*pcVar9)(param_1[1],iVar2,iVar5,iVar4);
  }
  if (iVar4 != 0) {
    (*xmlFree)(iVar4);
  }
  if (iVar5 == 0) {
    return;
  }
  (*xmlFree)(iVar5);
  return;
}
