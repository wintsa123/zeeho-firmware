// 功能：实现 xmlParseCDSect：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、xmlCurrentChar、FUN_00033f7e，使用字符串 "CData section not finished %.50s "，并访问全局量 LAB_0003a80e，根据条件分支处理。
// 名称：xmlParseCDSect
// 地址：0x3a728
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseCDSect(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int local_40;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar5 = param_1[9];
  pcVar6 = *(char **)(iVar5 + 0x10);
  if (*pcVar6 != '<') {
    return;
  }
  if (pcVar6[1] != '!') {
    return;
  }
  if (pcVar6[2] != '[') {
    return;
  }
  if (pcVar6[3] != 'C') {
    return;
  }
  if (pcVar6[4] != 'D') {
    return;
  }
  if (pcVar6[5] != 'A') {
    return;
  }
  if (pcVar6[6] != 'T') {
    return;
  }
  if (pcVar6[7] != 'A') {
    return;
  }
  if (pcVar6[8] != '[') {
    return;
  }
  param_1[0x32] = param_1[0x32] + 9;
  *(char **)(iVar5 + 0x10) = pcVar6 + 9;
  *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 9;
  if (pcVar6[9] == '%') {
    xmlParserHandlePEReference();
  }
  if ((**(char **)(param_1[9] + 0x10) == '\0') &&
     (iVar5 = xmlParserInputGrow(param_1[9],0xfa), iVar5 < 1)) {
    xmlPopInput(param_1);
  }
  param_1[0x2b] = 8;
  iVar5 = xmlCurrentChar(param_1,&local_34);
  if (iVar5 < 0x100) {
    if ((iVar5 - 9U < 2) || (iVar5 == 0xd)) goto LAB_0003a80e;
    if (iVar5 < 0x20) {
      bVar11 = true;
    }
    else {
      bVar11 = false;
    }
  }
  else if ((iVar5 - 0x100U < 0xd700) || (iVar5 - 0xe000U < 0x1ffe)) {
LAB_0003a80e:
    bVar11 = false;
  }
  else {
    bVar11 = 0xfffff < iVar5 - 0x10000U;
  }
  if (bVar11) goto LAB_0003a7d2;
  iVar7 = param_1[9];
  pcVar6 = *(char **)(iVar7 + 0x10);
  if (*pcVar6 == '\n') {
    *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
    iVar3 = 1;
  }
  else {
    iVar3 = *(int *)(iVar7 + 0x20) + 1;
  }
  *(int *)(iVar7 + 0x20) = iVar3;
  *(char **)(iVar7 + 0x10) = pcVar6 + local_34;
  if (pcVar6[local_34] == '%') {
    xmlParserHandlePEReference(param_1);
  }
  iVar7 = xmlCurrentChar(param_1,&local_30);
  if (iVar7 < 0x100) {
    if ((iVar7 - 9U < 2) || (iVar7 == 0xd)) goto LAB_0003a8e0;
    if (iVar7 < 0x20) {
      bVar11 = true;
    }
    else {
      bVar11 = false;
    }
  }
  else if ((iVar7 - 0x100U < 0xd700) || (iVar7 - 0xe000U < 0x1ffe)) {
LAB_0003a8e0:
    bVar11 = false;
  }
  else {
    bVar11 = 0xfffff < iVar7 - 0x10000U;
  }
  if (!bVar11) {
    iVar3 = param_1[9];
    pcVar6 = *(char **)(iVar3 + 0x10);
    if (*pcVar6 == '\n') {
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
      iVar4 = 1;
    }
    else {
      iVar4 = *(int *)(iVar3 + 0x20) + 1;
    }
    *(int *)(iVar3 + 0x20) = iVar4;
    *(char **)(iVar3 + 0x10) = pcVar6 + local_30;
    if (pcVar6[local_30] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    iVar4 = xmlCurrentChar(param_1,local_2c);
    iVar3 = (*xmlMallocAtomic)(100);
    if (iVar3 != 0) {
      iVar9 = 0;
      iVar10 = 0;
      local_40 = 100;
      do {
        iVar8 = iVar4;
        if (iVar8 < 0x100) {
          if (((1 < iVar8 - 9U) && (iVar8 != 0xd)) && (iVar8 < 0x20)) goto LAB_0003a974;
        }
        else if (((0xd6ff < iVar8 - 0x100U) && (0x1ffd < iVar8 - 0xe000U)) &&
                (0xfffff < iVar8 - 0x10000U)) goto LAB_0003a974;
        if (((iVar5 == 0x5d) && (iVar7 == 0x5d)) && (iVar8 == 0x3e)) {
LAB_0003a974:
          *(undefined1 *)(iVar3 + iVar10) = 0;
          param_1[0x2b] = 7;
          if (iVar8 == 0x3e) {
            iVar5 = param_1[9];
            pcVar6 = *(char **)(iVar5 + 0x10);
            if (*pcVar6 == '\n') {
              *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
              iVar7 = 1;
            }
            else {
              iVar7 = *(int *)(iVar5 + 0x20) + 1;
            }
            *(int *)(iVar5 + 0x20) = iVar7;
            *(char **)(iVar5 + 0x10) = pcVar6 + local_2c[0];
            if (pcVar6[local_2c[0]] == '%') {
              xmlParserHandlePEReference(param_1);
            }
            iVar5 = *param_1;
            if ((iVar5 != 0) && (param_1[0x35] == 0)) {
              if (*(code **)(iVar5 + 100) == (code *)0x0) {
                if (*(code **)(iVar5 + 0x44) != (code *)0x0) {
                  (**(code **)(iVar5 + 0x44))(param_1[1],iVar3,iVar10);
                }
              }
              else {
                (**(code **)(iVar5 + 100))(param_1[1],iVar3,iVar10);
              }
            }
          }
          else {
            FUN_00033f7e(param_1,0x3f,"CData section not finished\n%.50s\n",iVar3);
          }
          (*xmlFree)(iVar3);
          return;
        }
        iVar2 = iVar3;
        if (local_40 <= iVar10 + 5) {
          local_40 = local_40 << 1;
          iVar2 = (*xmlRealloc)(iVar3,local_40);
          if (iVar2 == 0) goto code_r0x0003aa0e;
        }
        puVar1 = (undefined1 *)(iVar2 + iVar10);
        if (local_34 == 1) {
          iVar10 = iVar10 + 1;
          *puVar1 = (char)iVar5;
        }
        else {
          iVar5 = xmlCopyCharMultiByte(puVar1,iVar5);
          iVar10 = iVar10 + iVar5;
        }
        iVar9 = iVar9 + 1;
        local_34 = local_30;
        local_30 = local_2c[0];
        if (0x32 < iVar9) {
          if (param_1[0x49] == 0) {
            iVar9 = 0;
            if (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa) {
              FUN_00034440(param_1);
            }
          }
          else {
            iVar9 = 0;
          }
        }
        iVar5 = param_1[9];
        pcVar6 = *(char **)(iVar5 + 0x10);
        if (*pcVar6 == '\n') {
          *(undefined4 *)(iVar5 + 0x20) = 1;
          *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
        }
        else {
          *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
        }
        *(char **)(iVar5 + 0x10) = pcVar6 + local_2c[0];
        if (pcVar6[local_2c[0]] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        iVar4 = xmlCurrentChar(param_1,local_2c);
        iVar3 = iVar2;
        iVar5 = iVar7;
        iVar7 = iVar8;
      } while( true );
    }
LAB_0003a8b2:
    xmlErrMemory(param_1,0);
    return;
  }
LAB_0003a7d2:
  FUN_0003282c(param_1,0x3f,0);
  param_1[0x2b] = 7;
  return;
code_r0x0003aa0e:
  (*xmlFree)(iVar3);
  goto LAB_0003a8b2;
}
