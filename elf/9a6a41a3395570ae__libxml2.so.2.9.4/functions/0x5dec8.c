// 功能：实现 htmlParseCharRef：解析输入并执行相应处理流程；调用 FUN_0005ae40、xmlNextChar、FUN_0005c1d4，使用字符串 "htmlParseCharRef: context error "，并访问全局量 LAB_0005def2，根据条件分支处理。
// 名称：htmlParseCharRef
// 地址：0x5dec8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int htmlParseCharRef(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;

  if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 0x24), iVar4 == 0)) {
    FUN_0005ae40(param_1,1,"htmlParseCharRef: context error\n",0,0);
    return 0;
  }
  pcVar3 = *(char **)(iVar4 + 0x10);
  if ((*pcVar3 != '&') || (pcVar3[1] != '#')) {
    iVar4 = 0;
    FUN_0005ae40(param_1,8,"htmlParseCharRef: invalid value\n",0,0);
    goto LAB_0005def2;
  }
  if ((pcVar3[2] & 0xdfU) == 0x58) {
    iVar1 = *(int *)(iVar4 + 0x20);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 3;
    *(char **)(iVar4 + 0x10) = pcVar3 + 3;
    *(int *)(iVar4 + 0x20) = iVar1 + 3;
    uVar5 = (uint)(byte)pcVar3[3];
    if (uVar5 != 0x3b) {
      iVar4 = 0;
      do {
        if (9 < (uVar5 - 0x30 & 0xff)) {
          if ((uVar5 - 0x61 & 0xff) < 6) {
            iVar4 = (uVar5 - 0x61) + iVar4 * 0x10 + 10;
            goto LAB_0005df6a;
          }
          if ((uVar5 - 0x41 & 0xff) < 6) {
            iVar4 = (uVar5 - 0x41) + iVar4 * 0x10 + 10;
            goto LAB_0005df6a;
          }
          uVar2 = 6;
LAB_0005dfde:
          FUN_0005ae40(param_1,uVar2,"htmlParseCharRef: missing semicolon\n",0,0);
          if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == ';') break;
          goto LAB_0005dfee;
        }
        iVar4 = (uVar5 - 0x30) + iVar4 * 0x10;
LAB_0005df6a:
        xmlNextChar(param_1);
        uVar5 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      } while (uVar5 != 0x3b);
LAB_0005df7a:
      xmlNextChar(param_1);
LAB_0005dfee:
      if (iVar4 < 0x100) {
        if (iVar4 - 9U < 2 || (0x1f < iVar4 || iVar4 == 0xd)) {
          return iVar4;
        }
      }
      else {
        uVar5 = iVar4 - 0x100;
        bVar6 = uVar5 == 0xd700;
        if (uVar5 >= 0xd700) {
          bVar6 = iVar4 - 0xe000U == 0x1ffd;
        }
        if ((uVar5 < 0xd700 || iVar4 - 0xe000U < 0x1ffd) || bVar6) {
          return iVar4;
        }
        if (iVar4 - 0x10000U < 0x100000) {
          return iVar4;
        }
      }
      goto LAB_0005def2;
    }
  }
  else {
    iVar1 = *(int *)(iVar4 + 0x20);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 2;
    *(char **)(iVar4 + 0x10) = pcVar3 + 2;
    *(int *)(iVar4 + 0x20) = iVar1 + 2;
    uVar5 = (uint)(byte)pcVar3[2];
    if (uVar5 != 0x3b) {
      iVar4 = 0;
      do {
        if (9 < (uVar5 - 0x30 & 0xff)) {
          uVar2 = 7;
          goto LAB_0005dfde;
        }
        iVar4 = iVar4 * 10 + (uVar5 - 0x30);
        xmlNextChar(param_1);
        uVar5 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      } while (uVar5 != 0x3b);
      goto LAB_0005df7a;
    }
  }
  iVar4 = 0;
  xmlNextChar(param_1);
LAB_0005def2:
  FUN_0005c1d4(param_1,9,"htmlParseCharRef: invalid xmlChar value %d\n",iVar4);
  return 0;
}
