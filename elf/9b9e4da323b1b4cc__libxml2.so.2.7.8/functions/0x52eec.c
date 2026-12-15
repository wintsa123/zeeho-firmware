// 功能：实现 htmlParseCharRef：解析输入并执行相应处理流程；调用 FUN_00050c10、xmlNextChar、FUN_00051430，使用字符串 "htmlParseCharRef: context error "，并访问全局量 LAB_00052f5c，根据条件分支处理。
// 名称：htmlParseCharRef
// 地址：0x52eec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int htmlParseCharRef(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;

  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x24), iVar3 == 0)) {
    FUN_00050c10(param_1,1,"htmlParseCharRef: context error\n",0,0,param_2);
    return 0;
  }
  pcVar5 = *(char **)(iVar3 + 0x10);
  if ((*pcVar5 == '&') && (pcVar5[1] == '#')) {
    iVar1 = *(int *)(iVar3 + 0x20);
    if ((pcVar5[2] & 0xdfU) == 0x58) {
      iVar6 = 0;
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
      *(char **)(iVar3 + 0x10) = pcVar5 + 3;
      *(int *)(iVar3 + 0x20) = iVar1 + 3;
      while (uVar4 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10), uVar4 != 0x3b) {
        if (9 < (uVar4 - 0x30 & 0xff)) {
          if ((uVar4 - 0x61 & 0xff) < 6) {
            iVar6 = (uVar4 - 0x61) + iVar6 * 0x10 + 10;
            goto LAB_00052f5c;
          }
          if ((uVar4 - 0x41 & 0xff) < 6) {
            iVar6 = (uVar4 - 0x41) + iVar6 * 0x10 + 10;
            goto LAB_00052f5c;
          }
          uVar2 = 6;
LAB_00052f92:
          FUN_00050c10(param_1,uVar2,"htmlParseCharRef: missing semicolon\n",0,0,param_2);
          if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == ';') break;
          goto LAB_00052fa2;
        }
        iVar6 = (uVar4 - 0x30) + iVar6 * 0x10;
LAB_00052f5c:
        xmlNextChar(param_1);
      }
    }
    else {
      iVar6 = 0;
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
      *(char **)(iVar3 + 0x10) = pcVar5 + 2;
      *(int *)(iVar3 + 0x20) = iVar1 + 2;
      while (uVar4 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10), uVar4 != 0x3b) {
        uVar4 = uVar4 - 0x30;
        if (9 < (uVar4 & 0xff)) {
          uVar2 = 7;
          goto LAB_00052f92;
        }
        iVar6 = iVar6 * 10 + uVar4;
        xmlNextChar(param_1);
      }
    }
    xmlNextChar(param_1);
LAB_00052fa2:
    if (iVar6 < 0x100) {
      if ((1 < iVar6 - 9U) && (iVar6 != 0xd)) goto LAB_00053004;
    }
    else if ((0xd6ff < iVar6 - 0x100U) && (0x1ffd < iVar6 - 0xe000U)) {
      bVar7 = iVar6 - 0x10000U < 0x100000;
      goto LAB_0005300c;
    }
    bVar7 = true;
  }
  else {
    iVar6 = 0;
    FUN_00050c10(param_1,8,"htmlParseCharRef: invalid value\n",0,0,param_2);
LAB_00053004:
    if (iVar6 < 0x20) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
  }
LAB_0005300c:
  if (!bVar7) {
    FUN_00051430(param_1,"htmlParseCharRef: invalid xmlChar value %d\n",iVar6);
    iVar6 = 0;
  }
  return iVar6;
}
