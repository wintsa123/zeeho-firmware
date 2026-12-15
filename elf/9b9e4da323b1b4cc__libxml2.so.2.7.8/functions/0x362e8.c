// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSkipBlankChars、FUN_00034440、xmlNextChar、FUN_00036680、xmlParseName，使用字符串 "xmlParseElementChildrenContentDecl : \'%c\' e…"，并访问全局量 LAB_0003633a，根据条件分支处理。
// 名称：FUN_000362e8
// 地址：0x362e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_000362e8(int param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;

  xmlSkipBlankChars();
  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440(param_1);
  }
  if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '(') {
    uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x38);
    xmlNextChar(param_1);
    xmlSkipBlankChars(param_1);
    piVar2 = (int *)FUN_00036680(param_1,uVar8,param_3 + 1);
    xmlSkipBlankChars(param_1);
  }
  else {
    iVar4 = xmlParseName(param_1);
    if (iVar4 == 0) {
      FUN_0003282c(param_1,0x36,0);
      return (int *)0x0;
    }
    piVar2 = (int *)xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),iVar4,2);
    if (piVar2 == (int *)0x0) {
      xmlErrMemory(param_1,0);
      return (int *)0x0;
    }
    if ((*(int *)(param_1 + 0x124) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa
       )) {
      FUN_00034440(param_1);
    }
    cVar5 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
    if (cVar5 == '?') {
      iVar4 = 2;
    }
    else if (cVar5 == '*') {
      iVar4 = 3;
    }
    else {
      if (cVar5 != '+') {
        piVar2[1] = 1;
        goto LAB_0003633a;
      }
      iVar4 = 4;
    }
    piVar2[1] = iVar4;
    xmlNextChar(param_1);
  }
LAB_0003633a:
  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440(param_1);
  }
  xmlSkipBlankChars(param_1);
  if (*(int *)(param_1 + 0x124) == 0) {
    iVar4 = *(int *)(param_1 + 0x24);
    if ((500 < *(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) &&
       (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) < 500)) {
      FUN_0003446a(param_1);
    }
  }
  piVar9 = (int *)0x0;
  piVar7 = piVar2;
  cVar5 = '\0';
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x24);
    cVar1 = **(char **)(iVar4 + 0x10);
    if (cVar1 == ')') break;
    if (cVar1 != ',') {
      if (cVar1 == '|') {
        if ((cVar5 != '\0') && (cVar5 != '|')) goto LAB_00036468;
        xmlNextChar(param_1);
        piVar3 = (int *)xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,4);
        if (piVar3 != (int *)0x0) goto LAB_000364d8;
      }
      else {
        FUN_0003282c(param_1,0x37,0);
      }
LAB_00036470:
      if (piVar9 != (int *)0x0) {
        if (piVar9 == piVar2) goto LAB_000364a4;
        xmlFreeDocElementContent(*(undefined4 *)(param_1 + 8),piVar9);
      }
LAB_0003647e:
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
LAB_000364a4:
      xmlFreeDocElementContent(*(undefined4 *)(param_1 + 8),piVar2);
      return (int *)0x0;
    }
    if ((cVar5 != '\0') && (cVar5 != ',')) {
LAB_00036468:
      FUN_00033f28(param_1,0x42,"xmlParseElementChildrenContentDecl : \'%c\' expected\n");
      goto LAB_00036470;
    }
    xmlNextChar(param_1);
    piVar3 = (int *)xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),0,3);
    if (piVar3 == (int *)0x0) {
      if ((piVar9 != (int *)0x0) && (piVar9 != piVar2)) {
        xmlFreeDocElementContent(*(undefined4 *)(param_1 + 8),piVar9);
      }
      goto LAB_000364a4;
    }
LAB_000364d8:
    if (piVar9 == (int *)0x0) {
      piVar3[3] = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        piVar2[5] = (int)piVar3;
      }
      piVar2 = piVar3;
    }
    else {
      piVar7[4] = (int)piVar3;
      piVar3[5] = (int)piVar7;
      piVar3[3] = (int)piVar9;
      piVar9[5] = (int)piVar3;
    }
    if ((*(int *)(param_1 + 0x124) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa
       )) {
      FUN_00034440(param_1);
    }
    xmlSkipBlankChars(param_1);
    if ((*(int *)(param_1 + 0x124) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa
       )) {
      FUN_00034440(param_1);
    }
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '(') {
      iVar4 = xmlParseName(param_1);
      if (iVar4 == 0) {
        FUN_0003282c(param_1,0x36,0);
      }
      else {
        piVar9 = (int *)xmlNewDocElementContent(*(undefined4 *)(param_1 + 8),iVar4,2);
        if (piVar9 != (int *)0x0) {
          cVar5 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
          if (cVar5 == '?') {
            iVar4 = 2;
          }
          else if (cVar5 == '*') {
            iVar4 = 3;
          }
          else {
            if (cVar5 != '+') {
              piVar9[1] = 1;
              goto LAB_00036552;
            }
            iVar4 = 4;
          }
          piVar9[1] = iVar4;
          xmlNextChar(param_1);
          goto LAB_00036552;
        }
      }
      goto LAB_0003647e;
    }
    uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x38);
    xmlNextChar(param_1);
    xmlSkipBlankChars(param_1);
    piVar9 = (int *)FUN_00036680(param_1,uVar8,param_3 + 1);
    xmlSkipBlankChars(param_1);
LAB_00036552:
    xmlSkipBlankChars(param_1);
    if ((*(int *)(param_1 + 0x124) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa
       )) {
      FUN_00034440(param_1);
    }
    piVar7 = piVar3;
    cVar5 = cVar1;
  }
  if ((piVar7 != (int *)0x0) && (piVar9 != (int *)0x0)) {
    piVar7[4] = (int)piVar9;
    piVar9[5] = (int)piVar7;
  }
  if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(iVar4 + 0x38) != param_2)) {
    FUN_00032f80(param_1,0x5a,
                 "Element content declaration doesn\'t start and stop in the same entity\n",0,0);
  }
  xmlNextChar(param_1);
  cVar5 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar5 == '?') {
    if (piVar2 == (int *)0x0) goto LAB_000365e0;
    if (piVar2[1] - 3U < 2) goto LAB_000363dc;
    iVar4 = 2;
  }
  else {
    if (cVar5 == '*') {
      if (piVar2 != (int *)0x0) {
        piVar2[1] = 3;
        piVar7 = piVar2;
        while (*piVar7 == 4) {
          iVar4 = piVar7[3];
          if ((iVar4 != 0) && (*(int *)(iVar4 + 4) - 2U < 2)) {
            *(undefined4 *)(iVar4 + 4) = 1;
          }
          piVar7 = (int *)piVar7[4];
          if (piVar7 == (int *)0x0) break;
          if (piVar7[1] - 2U < 2) {
            piVar7[1] = 1;
          }
        }
      }
      goto LAB_000365e0;
    }
    if (cVar5 != '+') {
      return piVar2;
    }
    if (piVar2 == (int *)0x0) goto LAB_000365e0;
    if (piVar2[1] - 2U < 2) {
      iVar4 = 3;
    }
    else {
      iVar4 = 4;
    }
    piVar2[1] = iVar4;
    bVar6 = false;
    while ((piVar7 != (int *)0x0 && (*piVar7 == 4))) {
      iVar4 = piVar7[3];
      if ((iVar4 != 0) && (*(int *)(iVar4 + 4) - 2U < 2)) {
        *(undefined4 *)(iVar4 + 4) = 1;
        bVar6 = true;
      }
      piVar7 = (int *)piVar7[4];
      if (piVar7 == (int *)0x0) break;
      if (piVar7[1] - 2U < 2) {
        piVar7[1] = 1;
        bVar6 = true;
      }
    }
    if (!bVar6) goto LAB_000365e0;
LAB_000363dc:
    iVar4 = 3;
  }
  piVar2[1] = iVar4;
LAB_000365e0:
  xmlNextChar(param_1);
  return piVar2;
}
