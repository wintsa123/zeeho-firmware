// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlPatternMaxDepth、xmlPatternMinDepth、xmlPatternFromRoot、FUN_0006ada4、xmlXPathNodeSetAddUnique，操作全局量 LAB_0006aea8、LAB_0006aee2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0006ae34
// 地址：0x6ae34
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0006ae34(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  bool bVar10;
  int local_38;

  iVar2 = xmlPatternMaxDepth(param_2);
  if (iVar2 == -1) {
    return -1;
  }
  if (iVar2 == -2) {
    iVar2 = 10000;
  }
  iVar3 = xmlPatternMinDepth(param_2);
  if (iVar3 == -1) {
    return -1;
  }
  iVar4 = xmlPatternFromRoot(param_2);
  if (iVar4 < 0) {
    return -1;
  }
  if (param_4 == 0) {
    if (param_3 == (int *)0x0) {
      return -1;
    }
    iVar5 = FUN_0006ada4(param_1,0);
    *param_3 = iVar5;
    if (iVar5 == 0) {
      return -1;
    }
  }
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      if (param_4 != 0) {
        return param_4;
      }
      xmlXPathNodeSetAddUnique(*(undefined4 *)(*param_3 + 4),param_1[1]);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0006aea8;
    }
    if (param_4 != 0) {
      return param_4;
    }
    xmlXPathNodeSetAddUnique(*(undefined4 *)(*param_3 + 4),*param_1);
    if (iVar2 == 0) {
      return 0;
    }
LAB_0006aee2:
    iVar3 = *param_1;
    local_38 = 0;
  }
  else {
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar4 != 0) goto LAB_0006aee2;
LAB_0006aea8:
    iVar3 = param_1[1];
    if (iVar3 == 0) {
      return 0;
    }
    switch(*(undefined4 *)(iVar3 + 4)) {
    case 1:
    case 9:
    case 0xb:
    case 0xd:
    case 0x15:
      local_38 = iVar3;
      break;
    default:
      goto switchD_0006aeb8_caseD_2;
    }
  }
  if ((iVar3 != 0) && (iVar5 = xmlPatternGetStreamCtxt(param_2), iVar5 != 0)) {
    iVar6 = xmlStreamWantsAnyNode();
    if ((iVar4 != 0) && (iVar4 = xmlStreamPush(iVar5,0), iVar4 == 1)) {
      if (param_4 != 0) {
LAB_0006afca:
        xmlFreeStreamCtxt(iVar5);
        return 1;
      }
      xmlXPathNodeSetAddUnique(*(undefined4 *)(*param_3 + 4),iVar3);
    }
    if (*(int *)(iVar3 + 4) == 0x12) {
LAB_0006af8e:
      xmlFreeStreamCtxt(iVar5);
      return 0;
    }
    iVar4 = 0;
LAB_0006af22:
    iVar7 = *(int *)(iVar3 + 0xc);
    bVar10 = iVar7 != 0;
    iVar1 = 0;
    if (bVar10) {
      iVar1 = iVar2 - iVar4;
    }
    if (((bVar10 && iVar2 != iVar4) && iVar1 < 0 == (bVar10 && SBORROW4(iVar2,iVar4))) &&
       (*(int *)(iVar7 + 4) != 0x11)) {
      iVar4 = iVar4 + 1;
      if (*(int *)(iVar7 + 4) == 0xe) {
        iVar3 = iVar7;
        goto LAB_0006afda;
      }
      goto LAB_0006af3a;
    }
LAB_0006afda:
    if (iVar3 != local_38) {
      do {
        iVar7 = *(int *)(iVar3 + 0x18);
        if (iVar7 == 0) goto LAB_0006b008;
        uVar9 = *(uint *)(iVar7 + 4);
        iVar3 = iVar7;
      } while (uVar9 == 0x11 || uVar9 == 0xe);
      goto LAB_0006af40;
    }
    goto LAB_0006af8e;
  }
switchD_0006aeb8_caseD_2:
  return 0;
  while( true ) {
    if (*(int *)(iVar3 + 4) == 1) {
      xmlStreamPop(iVar5);
    }
    else if ((iVar6 != 0) && ((*(int *)(iVar3 + 4) - 3U & 0xfffffffa) == 0)) {
      xmlStreamPop(iVar5);
    }
    iVar7 = *(int *)(iVar3 + 0x18);
    if (iVar7 != 0) break;
LAB_0006b008:
    iVar3 = *(int *)(iVar3 + 0x14);
    iVar4 = iVar4 + -1;
    if (local_38 == iVar3 || iVar3 == 0) goto LAB_0006af8e;
  }
  if (iVar4 < 0) goto LAB_0006af8e;
LAB_0006af3a:
  uVar9 = *(uint *)(iVar7 + 4);
LAB_0006af40:
  while( true ) {
    if ((8 < uVar9) || ((1 << (uVar9 & 0xff) & 0x19aU) == 0)) goto LAB_0006af8a;
    if (uVar9 == 1) {
      uVar8 = 0;
      if (*(int *)(iVar7 + 0x24) != 0) {
        uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x24) + 8);
      }
      iVar3 = xmlStreamPush(iVar5,*(undefined4 *)(iVar7 + 8),uVar8);
    }
    else {
      if (iVar6 == 0) goto LAB_0006af8a;
      iVar3 = xmlStreamPushNode(iVar5,0);
    }
    if (iVar3 == 1) {
      if (param_4 != 0) goto LAB_0006afca;
      iVar3 = xmlXPathNodeSetAddUnique(*(undefined4 *)(*param_3 + 4),iVar7);
      if (iVar3 < 0) {
        param_1[0x22] = 0xc;
        param_1[0x23] = 2;
      }
    }
    bVar10 = *(int *)(iVar7 + 0xc) != 0;
    iVar3 = 0;
    if (bVar10) {
      iVar3 = iVar2 - iVar4;
    }
    if ((bVar10 && iVar2 != iVar4) && iVar3 < 0 == (bVar10 && SBORROW4(iVar2,iVar4))) break;
    xmlStreamPop(iVar5);
    do {
      iVar3 = *(int *)(iVar7 + 0x18);
      if (iVar3 == 0) {
        uVar9 = *(uint *)(iVar7 + 4);
        goto LAB_0006af8a;
      }
      uVar9 = *(uint *)(iVar3 + 4);
      iVar7 = iVar3;
    } while (uVar9 == 0x11 || uVar9 == 0xe);
  }
  uVar9 = *(uint *)(iVar7 + 4);
LAB_0006af8a:
  iVar3 = iVar7;
  if (uVar9 == 0x12) goto LAB_0006af8e;
  goto LAB_0006af22;
}
