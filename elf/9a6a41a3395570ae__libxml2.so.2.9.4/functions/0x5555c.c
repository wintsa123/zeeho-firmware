// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000554e8、xmlBuildQName、FUN_00055320、xmlAutomataNewTransition、xmlAutomataNewEpsilon，使用字符串 "Found NULL content in content model of %s "，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0005555c
// 地址：0x5555c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005555c(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_54 [56];

  if (param_1 == (int *)0x0) {
    FUN_000554e8(param_2,0,1,"Found NULL content in content model of %s\n",param_3,0,0);
    return 0;
  }
  switch(*param_1) {
  case 1:
    FUN_000554e8(param_2,0,1,"Found PCDATA in content model of %s\n",param_3,0,0);
    uVar5 = 0;
    break;
  case 2:
    uVar5 = *(undefined4 *)(param_2 + 0x3c);
    puVar4 = (undefined1 *)xmlBuildQName(param_1[2],param_1[6],auStack_54,0x32);
    if (puVar4 == (undefined1 *)0x0) {
      FUN_00055320(param_2,"Building content model");
      return 0;
    }
    switch(param_1[1]) {
    case 1:
      uVar5 = xmlAutomataNewTransition
                        (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0,puVar4,0)
      ;
      *(undefined4 *)(param_2 + 0x3c) = uVar5;
      break;
    case 2:
      uVar1 = xmlAutomataNewTransition
                        (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0,puVar4,0)
      ;
      *(undefined4 *)(param_2 + 0x3c) = uVar1;
      xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar5,uVar1);
      break;
    case 3:
      uVar5 = xmlAutomataNewEpsilon
                        (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0);
      *(undefined4 *)(param_2 + 0x3c) = uVar5;
      xmlAutomataNewTransition(*(undefined4 *)(param_2 + 0x38),uVar5,uVar5,puVar4,0);
      break;
    case 4:
      uVar5 = xmlAutomataNewTransition
                        (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0,puVar4,0)
      ;
      *(undefined4 *)(param_2 + 0x3c) = uVar5;
      xmlAutomataNewTransition(*(undefined4 *)(param_2 + 0x38),uVar5,uVar5,puVar4,0);
    }
    if (puVar4 == auStack_54) {
      return 1;
    }
    if ((undefined1 *)param_1[2] == puVar4) {
      return 1;
    }
    (*xmlFree)(puVar4);
    return 1;
  case 3:
    iVar6 = param_1[1];
    uVar5 = *(undefined4 *)(param_2 + 0x3c);
    if (iVar6 != 1) {
      uVar5 = xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar5,0);
      *(undefined4 *)(param_2 + 0x3c) = uVar5;
    }
    do {
      FUN_0005555c(param_1[3],param_2,param_3);
      param_1 = (int *)param_1[4];
      if (*param_1 != 3) break;
    } while (param_1[1] == 1);
    FUN_0005555c(param_1,param_2,param_3);
    uVar1 = *(undefined4 *)(param_2 + 0x3c);
    uVar3 = xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar1,0);
    *(undefined4 *)(param_2 + 0x3c) = uVar3;
    if (iVar6 == 3) {
      xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar5,uVar3);
    }
    else if (iVar6 != 4) {
joined_r0x000555fe:
      if (iVar6 == 2) {
        xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar5,uVar3);
        return 1;
      }
      return 1;
    }
    xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar1,uVar5);
    uVar5 = 1;
    break;
  case 4:
    iVar6 = param_1[1];
    if (iVar6 - 3U < 2) {
      uVar5 = xmlAutomataNewEpsilon
                        (*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0);
      *(undefined4 *)(param_2 + 0x3c) = uVar5;
    }
    else {
      uVar5 = *(undefined4 *)(param_2 + 0x3c);
    }
    uVar1 = xmlAutomataNewState(*(undefined4 *)(param_2 + 0x38));
    do {
      iVar2 = param_1[3];
      *(undefined4 *)(param_2 + 0x3c) = uVar5;
      FUN_0005555c(iVar2,param_2,param_3);
      xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),uVar1);
      param_1 = (int *)param_1[4];
      if (*param_1 != 4) break;
    } while (param_1[1] == 1);
    *(undefined4 *)(param_2 + 0x3c) = uVar5;
    FUN_0005555c(param_1,param_2,param_3);
    xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),uVar1);
    uVar3 = xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar1,0);
    *(undefined4 *)(param_2 + 0x3c) = uVar3;
    if (iVar6 == 3) {
      xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar5,uVar3);
    }
    else if (iVar6 != 4) goto joined_r0x000555fe;
    xmlAutomataNewEpsilon(*(undefined4 *)(param_2 + 0x38),uVar1,uVar5);
    return 1;
  default:
    FUN_0005544c(param_2,1,"ContentModel broken for element %s\n",param_3);
    uVar5 = 0;
  }
  return uVar5;
}
