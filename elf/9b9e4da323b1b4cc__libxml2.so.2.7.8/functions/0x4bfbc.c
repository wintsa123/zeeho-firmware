// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004bf50、xmlBuildQName、FUN_0004bda8、xmlAutomataNewTransition、xmlAutomataNewEpsilon，使用字符串 "Found NULL content in content model of %s "，并访问全局量 LAB_0004bfde，按多分支选择处理路径。
// 名称：FUN_0004bfbc
// 地址：0x4bfbc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0004bfbc(int *param_1,int param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined1 auStack_54 [56];

  if (param_1 == (int *)0x0) {
    pcVar7 = "Found NULL content in content model of %s\n";
LAB_0004bfde:
    FUN_0004bf50(param_2,0,1,pcVar7,param_3,0,0);
    return 0;
  }
  switch(*param_1) {
  case 1:
    pcVar7 = "Found PCDATA in content model of %s\n";
    goto LAB_0004bfde;
  case 2:
    uVar3 = *(undefined4 *)(param_2 + 0x3c);
    puVar1 = (undefined1 *)xmlBuildQName(param_1[2],param_1[6],auStack_54,0x32);
    if (puVar1 == (undefined1 *)0x0) {
      FUN_0004bda8(param_2,"Building content model");
      return 0;
    }
    switch(param_1[1]) {
    case 1:
      uVar3 = xmlAutomataNewTransition
                        (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0,puVar1,0)
      ;
      *(undefined4 *)(param_2 + 0x3c) = uVar3;
      break;
    case 2:
      uVar4 = xmlAutomataNewTransition
                        (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0,puVar1,0)
      ;
      *(undefined4 *)(param_2 + 0x3c) = uVar4;
      xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar3,uVar4);
      break;
    case 3:
      uVar3 = xmlAutomataNewEpsilon
                        (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0);
      *(undefined4 *)(param_2 + 0x3c) = uVar3;
      goto LAB_0004c0a4;
    case 4:
      uVar3 = xmlAutomataNewTransition
                        (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0,puVar1,0)
      ;
      *(undefined4 *)(param_2 + 0x3c) = uVar3;
LAB_0004c0a4:
      xmlAutomataNewTransition(*(undefined4 *)(param_2 + 0x38),uVar3,uVar3,puVar1,0);
    }
    if (puVar1 == auStack_54) {
      return 1;
    }
    if ((undefined1 *)param_1[2] == puVar1) {
      return 1;
    }
    (*xmlFree)(puVar1);
    return 1;
  case 3:
    iVar8 = param_1[1];
    uVar6 = *(undefined4 *)(param_2 + 0x3c);
    if (iVar8 != 1) {
      uVar6 = xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar6,0);
      *(undefined4 *)(param_2 + 0x3c) = uVar6;
    }
    do {
      FUN_0004bfbc(param_1[3],param_2,param_3);
      param_1 = (int *)param_1[4];
      if (*param_1 != 3) break;
    } while (param_1[1] == 1);
    FUN_0004bfbc(param_1,param_2,param_3);
    uVar3 = *(undefined4 *)(param_2 + 0x3c);
    uVar2 = xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar3,0);
    *(undefined4 *)(param_2 + 0x3c) = uVar2;
    if (iVar8 == 3) {
      xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar6,uVar2);
      goto LAB_0004c132;
    }
    if (iVar8 == 4) goto LAB_0004c132;
    uVar3 = uVar6;
    if (iVar8 != 2) {
      return 1;
    }
    break;
  case 4:
    iVar8 = param_1[1];
    if (iVar8 - 3U < 2) {
      uVar3 = xmlAutomataNewEpsilon
                        (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0);
      *(undefined4 *)(param_2 + 0x3c) = uVar3;
    }
    uVar3 = *(undefined4 *)(param_2 + 0x3c);
    uVar4 = xmlAutomataNewState(*(undefined4 *)(param_2 + 0x38));
    do {
      iVar5 = param_1[3];
      *(undefined4 *)(param_2 + 0x3c) = uVar3;
      FUN_0004bfbc(iVar5,param_2,param_3);
      xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),uVar4);
      param_1 = (int *)param_1[4];
      if (*param_1 != 4) break;
    } while (param_1[1] == 1);
    *(undefined4 *)(param_2 + 0x3c) = uVar3;
    FUN_0004bfbc(param_1,param_2,param_3);
    xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),uVar4);
    uVar6 = xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar4,0);
    *(undefined4 *)(param_2 + 0x3c) = uVar6;
    if (iVar8 == 3) {
      xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar3,uVar6);
    }
    else if (iVar8 != 4) {
      if (iVar8 != 2) {
        return 1;
      }
      goto LAB_0004c132;
    }
    uVar2 = uVar3;
    uVar3 = uVar4;
    break;
  default:
    FUN_0004bec4(param_2,1,"ContentModel broken for element %s\n",param_3);
    return 0;
  }
  uVar6 = uVar2;
LAB_0004c132:
  xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar3,uVar6);
  return 1;
}
