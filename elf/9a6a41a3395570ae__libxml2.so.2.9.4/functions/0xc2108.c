// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、xmlGetLineNo、xmlGetNodePath、xmlStrcat，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_000c217e，根据条件分支处理。
// 名称：FUN_000c2108
// 地址：0xc2108
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000c2108(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  long param4;
  char *param3;
  char *param5;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  byte bVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char acStack_410 [1004];

  if (param_1 == 0 || (param_3 == 0 || param_2 == 0)) {
    return;
  }
  uVar10 = *(uint *)(param_1 + 4);
  if ((uVar10 & 5) == 1) {
    iVar7 = *(int *)(param_2 + 4);
    if (iVar7 == 2) {
      return;
    }
    if ((int)(uVar10 << 0x1d) < 0) goto LAB_000c217e;
  }
  else {
    if ((int)(uVar10 << 0x1d) < 0) {
LAB_000c217e:
      puVar6 = (undefined4 *)__xmlGenericError();
      pcVar11 = (code *)*puVar6;
      puVar6 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar11)(*puVar6,"Unimplemented block at %s:%d\n","schematron.c",0x564);
      return;
    }
    iVar7 = *(int *)(param_2 + 4);
    if (iVar7 == 2) {
      uVar10 = (param_5 ^ 1) & 1;
    }
    else {
      uVar10 = 0;
    }
    if (uVar10 != 0) {
      return;
    }
  }
  if (iVar7 == 1) {
    param_5 = param_5 & 1;
  }
  else {
    param_5 = 0;
  }
  if (param_5 != 0) {
    return;
  }
  param4 = xmlGetLineNo(param_3);
  param3 = (char *)xmlGetNodePath(param_3);
  if (param3 == (char *)0x0) {
    param3 = *(char **)(param_3 + 8);
  }
  if ((*(int *)(param_2 + 8) != 0) && (iVar7 = *(int *)(*(int *)(param_2 + 8) + 0xc), iVar7 != 0)) {
    param5 = (char *)0x0;
    do {
      if (*(int *)(iVar7 + 4) - 3U < 2) {
        param5 = (char *)xmlStrcat(param5,*(undefined4 *)(iVar7 + 0x28));
LAB_000c2340:
        if ((param5 != (char *)0x0) && (iVar1 = xmlStrlen(param5), 0 < iVar1)) {
          pcVar8 = param5 + iVar1 + -1;
          bVar9 = param5[iVar1 + -1] - 9;
          if ((bVar9 < 0x18) && ((int)((0x800013U >> (uint)bVar9) << 0x1f) < 0)) {
            while( true ) {
              if ((0x17 < bVar9) || (-1 < (int)((0x800013U >> (uint)bVar9) << 0x1f))) break;
              if (param5 == pcVar8) {
                pcVar4 = (char *)0x1;
                pcVar8 = param5;
                goto LAB_000c237a;
              }
              pcVar8 = pcVar8 + -1;
              bVar9 = *pcVar8 - 9;
            }
            pcVar4 = pcVar8 + (1 - (int)param5) + 1;
            pcVar8 = param5 + (int)(pcVar8 + (1 - (int)param5));
LAB_000c237a:
            *pcVar8 = ' ';
            param5[(int)pcVar4] = '\0';
          }
        }
      }
      else if ((((*(int *)(iVar7 + 4) == 1) && (*(int *)(iVar7 + 0x24) != 0)) &&
               (iVar1 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"name"), iVar1 != 0)) &&
              ((iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                    "http://purl.oclc.org/dsdl/schematron"), iVar1 != 0 ||
               (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                    "http://www.ascc.net/xml/schematron"), iVar1 != 0)))) {
        iVar2 = xmlGetNoNsProp(iVar7,&DAT_000e1854);
        iVar1 = param_3;
        if (iVar2 != 0) {
          puVar6 = *(undefined4 **)(param_1 + 0x18);
          *puVar6 = *(undefined4 *)(param_3 + 0x20);
          puVar6[1] = param_3;
          piVar3 = (int *)xmlXPathEval();
          if (piVar3 == (int *)0x0) {
LAB_000c2414:
            iVar1 = param_3;
          }
          else if ((*piVar3 == 1) && (piVar3 = (int *)piVar3[1], piVar3 != (int *)0x0)) {
            if (*piVar3 < 1) {
              xmlXPathFreeObject();
            }
            else {
              iVar1 = *(int *)piVar3[2];
              xmlXPathFreeObject();
              if (iVar1 == 0) goto LAB_000c2414;
            }
          }
          else {
            xmlXPathFreeObject();
          }
          (*xmlFree)(iVar2);
        }
        if ((*(int *)(iVar1 + 0x24) == 0) || (*(int *)(*(int *)(iVar1 + 0x24) + 0xc) == 0)) {
          param5 = (char *)xmlStrcat(param5,*(undefined4 *)(iVar1 + 8));
        }
        else {
          uVar5 = xmlStrcat(param5);
          uVar5 = xmlStrcat(uVar5,":");
          param5 = (char *)xmlStrcat(uVar5,*(undefined4 *)(iVar1 + 8));
        }
        goto LAB_000c2340;
      }
      iVar7 = *(int *)(iVar7 + 0x18);
    } while (iVar7 != 0);
    if (param5 != (char *)0x0) goto LAB_000c21d6;
  }
  if (*(int *)(param_2 + 4) == 1) {
    param5 = (char *)xmlStrdup("node failed assert");
  }
  else {
    param5 = (char *)xmlStrdup("node failed report");
  }
LAB_000c21d6:
  snprintf(acStack_410,999,"%s line %ld: %s\n",param3,param4,param5);
  if (*(int *)(param_1 + 4) << 0x1c < 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x34);
    }
    uVar12 = 0xfa1;
    if (*(int *)(param_2 + 4) == 1) {
      uVar12 = 4000;
    }
    uVar13 = 0;
    if (param_4 != 0) {
      uVar13 = *(undefined4 *)(param_4 + 8);
    }
    __xmlRaiseError(*(int *)(param_1 + 0x3c),uVar5,*(undefined4 *)(param_1 + 0x30),0,param_3,0x1c,
                    uVar12,2,0,param4,uVar13,param3,param5,0,0,"%s",acStack_410);
  }
  else {
    fputs(acStack_410,stderr);
  }
  (*xmlFree)(param5);
  if ((param3 != (char *)0x0) && (*(char **)(param_3 + 8) != param3)) {
    (*xmlFree)(param3);
  }
  return;
}
