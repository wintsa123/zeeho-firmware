// 功能：实现 xmlParseCharRef：解析输入并执行相应处理流程；调用 xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput、FUN_00034440、FUN_0003282c，使用字符串 "xmlParseCharRef: invalid xmlChar value %d "，并访问全局量 LAB_0003523e，根据条件分支处理。
// 名称：xmlParseCharRef
// 地址：0x35128
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlParseCharRef(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  iVar3 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar3 + 0x10);
  if ((*pcVar4 == '&') && (pcVar4[1] == '#')) {
    iVar1 = *(int *)(iVar3 + 0x20);
    if (pcVar4[2] == 'x') {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
      *(int *)(iVar3 + 0x20) = iVar1 + 3;
      *(char **)(iVar3 + 0x10) = pcVar4 + 3;
      if (pcVar4[3] == '%') {
        xmlParserHandlePEReference();
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar3 < 1)) {
        xmlPopInput(param_1);
      }
      if ((*(int *)(param_1 + 0x124) == 0) &&
         (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
          0xfa)) {
        FUN_00034440(param_1);
      }
      uVar7 = 0;
      iVar3 = 0;
      uVar6 = 0;
      while( true ) {
        pcVar4 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
        if (*pcVar4 == ';') break;
        if (iVar3 < 0x15) {
          iVar3 = iVar3 + 1;
        }
        else if (*(int *)(param_1 + 0x124) == 0) {
          iVar3 = 0;
          if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pcVar4 < 0xfa) {
            FUN_00034440(param_1);
          }
        }
        else {
          iVar3 = 0;
        }
        uVar5 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        if (9 < (uVar5 - 0x30 & 0xff)) {
          if (uVar5 - 0x61 < 6) {
            if (iVar3 < 0x14) {
              iVar1 = uVar5 - 0x57;
LAB_0003523e:
              uVar6 = iVar1 + uVar6 * 0x10;
              goto LAB_000351ba;
            }
          }
          else if ((uVar5 - 0x41 < 6) && (iVar3 < 0x14)) {
            iVar1 = uVar5 - 0x37;
            goto LAB_0003523e;
          }
          uVar2 = 6;
LAB_00035258:
          uVar6 = 0;
          FUN_0003282c(param_1,uVar2,0);
          break;
        }
        uVar6 = (uVar5 - 0x30) + uVar6 * 0x10;
LAB_000351ba:
        if (0x10ffff < uVar6) {
          uVar7 = uVar6;
        }
        xmlNextChar(param_1);
        iVar3 = iVar3 + 1;
      }
    }
    else {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
      *(int *)(iVar3 + 0x20) = iVar1 + 2;
      *(char **)(iVar3 + 0x10) = pcVar4 + 2;
      if (pcVar4[2] == '%') {
        xmlParserHandlePEReference();
      }
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
         (iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar3 < 1)) {
        xmlPopInput(param_1);
      }
      if ((*(int *)(param_1 + 0x124) == 0) &&
         (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
          0xfa)) {
        FUN_00034440(param_1);
      }
      iVar3 = 0;
      uVar6 = 0;
      uVar7 = 0;
      while( true ) {
        pcVar4 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
        if (*pcVar4 == ';') break;
        if (iVar3 < 0x15) {
          iVar3 = iVar3 + 1;
        }
        else if (*(int *)(param_1 + 0x124) == 0) {
          iVar3 = 0;
          if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pcVar4 < 0xfa) {
            FUN_00034440(param_1);
          }
        }
        else {
          iVar3 = 0;
        }
        uVar5 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10) - 0x30;
        if (9 < (uVar5 & 0xff)) {
          uVar2 = 7;
          goto LAB_00035258;
        }
        iVar3 = iVar3 + 1;
        uVar6 = uVar6 * 10 + uVar5;
        xmlNextChar(param_1);
        if (0x10ffff < uVar6) {
          uVar7 = uVar6;
        }
      }
    }
    iVar3 = *(int *)(param_1 + 0x24);
    pcVar4 = *(char **)(iVar3 + 0x10);
    if (*pcVar4 == ';') {
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      *(char **)(iVar3 + 0x10) = pcVar4 + 1;
    }
    if (uVar6 < 0x100) {
      if (((1 < uVar6 - 9) && (uVar6 != 0xd)) && (uVar6 < 0x20)) goto LAB_00035316;
    }
    else if (((0xd6ff < uVar6 - 0x100) && (0x1ffd < uVar6 - 0xe000)) && (0xfffff < uVar6 - 0x10000))
    goto LAB_00035316;
    if (uVar7 == 0) {
      return uVar6;
    }
  }
  else {
    uVar6 = 0;
    FUN_0003282c(param_1,8,0);
  }
LAB_00035316:
  FUN_00033f28(param_1,9,"xmlParseCharRef: invalid xmlChar value %d\n",uVar6);
  return 0;
}
