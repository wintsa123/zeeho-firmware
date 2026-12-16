// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004c898、xmlCopyDoc、xmlCopyNamespaceList、__xmlSimpleError、xmlStrdup，使用字符串 "copying node"，并访问全局量 LAB_0004c4b0，按多分支选择处理路径。
// 名称：FUN_0004c478
// 地址：0x4c478
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004c478(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;

  if (param_1 == 0) {
LAB_0004c4b0:
    return (undefined4 *)0x0;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 2:
    puVar3 = (undefined4 *)FUN_0004c898(param_2,param_3,param_1);
    return puVar3;
  case 9:
  case 0xd:
  case 0x15:
    puVar3 = (undefined4 *)xmlCopyDoc(param_1,param_4);
    return puVar3;
  case 10:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
    goto LAB_0004c4b0;
  case 0x12:
    puVar3 = (undefined4 *)xmlCopyNamespaceList(param_1);
    return puVar3;
  }
  puVar3 = (undefined4 *)(*xmlMalloc)(0x3c);
  if (puVar3 == (undefined4 *)0x0) {
    __xmlSimpleError(2,2,0,0,"copying node");
    return (undefined4 *)0x0;
  }
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar3 = 0;
  puVar3[1] = uVar9;
  puVar3[2] = uVar1;
  puVar3[3] = uVar2;
  puVar3[4] = 0;
  puVar3[5] = uVar9;
  puVar3[6] = uVar1;
  puVar3[7] = uVar2;
  puVar3[8] = 0;
  puVar3[9] = uVar9;
  puVar3[10] = uVar1;
  puVar3[0xb] = uVar2;
  puVar3[0xb] = 0;
  puVar3[0xc] = uVar9;
  puVar3[0xd] = uVar1;
  puVar3[0xe] = uVar2;
  uVar9 = *(undefined4 *)(param_1 + 4);
  pcVar6 = *(char **)(param_1 + 8);
  puVar3[8] = param_2;
  puVar3[5] = param_3;
  puVar3[1] = uVar9;
  if (((pcVar6 == "text") || (pcVar6 == "textnoenc")) || (pcVar6 == "comment")) {
    puVar3[2] = pcVar6;
  }
  else if (pcVar6 != (char *)0x0) {
    if ((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) {
      uVar9 = xmlStrdup(pcVar6);
      puVar3[2] = uVar9;
    }
    else {
      uVar9 = xmlDictLookup(*(int *)(param_2 + 0x50),pcVar6,0xffffffff);
      puVar3[2] = uVar9;
    }
  }
  iVar10 = *(int *)(param_1 + 4);
  if (iVar10 == 1) {
    *(undefined2 *)(puVar3 + 0xe) = *(undefined2 *)(param_1 + 0x38);
  }
  else if (1 < iVar10 - 0x13U && (*(int *)(param_1 + 0x28) != 0 && iVar10 != 5)) {
    uVar9 = xmlStrdup();
    puVar3[10] = uVar9;
  }
  if (param_3 == 0) {
    if (param_4 == 0) goto LAB_0004c5ce;
  }
  else {
    if ((__xmlRegisterCallbacks != 0) &&
       (piVar5 = (int *)__xmlRegisterNodeDefaultValue(), *piVar5 != 0)) {
      puVar4 = (undefined4 *)__xmlRegisterNodeDefaultValue();
      (*(code *)*puVar4)(puVar3);
    }
    puVar4 = (undefined4 *)xmlAddChild(param_3,puVar3);
    if (puVar3 != puVar4) {
      return puVar4;
    }
    if (param_4 == 0) {
      return puVar3;
    }
  }
  iVar10 = *(int *)(param_1 + 4);
  if (iVar10 == 0x13 || iVar10 == 1) {
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar7 = *(int *)(param_1 + 0x24);
      if (iVar7 != 0) goto LAB_0004c58a;
    }
    else {
      uVar9 = xmlCopyNamespaceList();
      iVar7 = *(int *)(param_1 + 0x24);
      puVar3[0xc] = uVar9;
      if (iVar7 != 0) {
LAB_0004c58a:
        iVar10 = xmlSearchNs(param_2,puVar3,*(undefined4 *)(iVar7 + 0xc));
        if (iVar10 == 0) {
          iVar10 = xmlSearchNs(*(undefined4 *)(param_1 + 0x20),param_1,
                               *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc));
          if (iVar10 == 0) {
            uVar9 = FUN_0004aebc(param_2,puVar3,*(undefined4 *)(param_1 + 0x24));
            puVar3[9] = uVar9;
          }
          else {
            puVar4 = puVar3;
            do {
              puVar11 = puVar4;
              puVar4 = (undefined4 *)puVar11[5];
            } while (puVar4 != (undefined4 *)0x0);
            uVar9 = xmlNewNs(puVar11,*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 0xc));
            puVar3[9] = uVar9;
          }
        }
        else {
          puVar3[9] = iVar10;
        }
      }
      iVar10 = *(int *)(param_1 + 4);
      if (iVar10 != 0x13 && iVar10 != 1) goto LAB_0004c5b8;
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      uVar9 = xmlCopyPropList(puVar3);
      iVar10 = *(int *)(param_1 + 4);
      puVar3[0xb] = uVar9;
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x24);
    if (iVar7 != 0) goto LAB_0004c58a;
  }
LAB_0004c5b8:
  if (iVar10 == 5) {
    if ((param_2 == 0) || (*(int *)(param_1 + 0x20) != param_2)) {
      uVar9 = xmlGetDocEntity(param_2,puVar3[2]);
      puVar3[3] = uVar9;
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 0xc);
      puVar3[3] = uVar9;
    }
LAB_0004c696:
    puVar3[4] = uVar9;
  }
  else if (*(int *)(param_1 + 0xc) != 0 && param_4 != 2) {
    iVar10 = FUN_0004c80c(*(int *)(param_1 + 0xc),param_2,puVar3);
    puVar3[3] = iVar10;
    uVar9 = 0;
    if (iVar10 == 0) goto LAB_0004c696;
    iVar7 = iVar10;
    iVar8 = *(int *)(iVar10 + 0x18);
    if (*(int *)(iVar10 + 0x18) != 0) {
      while( true ) {
        iVar10 = iVar8;
        iVar8 = *(int *)(iVar10 + 0x18);
        *(undefined4 **)(iVar7 + 0x14) = puVar3;
        if (iVar8 == 0) break;
        iVar7 = iVar10;
      }
    }
    *(undefined4 **)(iVar10 + 0x14) = puVar3;
    puVar3[4] = iVar10;
  }
  if (param_3 != 0) {
    return puVar3;
  }
LAB_0004c5ce:
  if (__xmlRegisterCallbacks == 0) {
    return puVar3;
  }
  piVar5 = (int *)__xmlRegisterNodeDefaultValue();
  if (*piVar5 == 0) {
    return puVar3;
  }
  puVar4 = (undefined4 *)__xmlRegisterNodeDefaultValue();
  (*(code *)*puVar4)(puVar3);
  return puVar3;
}
